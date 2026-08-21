global fv_aes_e_update_16, fv_aes_d_update_16

section .text

%macro FV_ROUND_ 5
; xmm0 = _mm_aesenc_si128(xmm0, xmm1 as KEY
%assign offset_keys %3
%assign enc_or_dec_m %5

%if enc_or_dec_m
%rep 12
    MOVDQA XMM1, [%2 + offset_keys]
    AESENC %1, XMM1
    %assign offset_keys offset_keys+%4
%endrep
%else
%rep 13
    MOVDQA XMM1, [%2 + offset_keys]
    AESDEC %1, XMM1
    %assign offset_keys offset_keys-%4
%endrep
%endif

    MOVDQA XMM1, [%2 + offset_keys] ; offset_keys shoul be 0xD0 on enc or 0x00 for dec
%if enc_or_dec_m
    AESENCLAST %1, XMM1
%else
    AESDECLAST %1, XMM1
%endif
%endmacro

fv_aes_e_update_16:
    MOVDQA XMM0, [RDI]
    MOVDQA XMM1, [RSI]
    PXOR XMM0, XMM1

    FV_ROUND_ XMM0, RSI, 16, 16, 1

    RET

fv_aes_d_update_16:
    MOVDQA XMM0, [RDI]
    MOVDQA XMM1, [RSI+0xE0] ; 14th round key
    PXOR XMM0, XMM1

    FV_ROUND_ XMM0, RSI, 0xD0, 16, 0

    RET