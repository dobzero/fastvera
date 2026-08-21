#include <stdint.h>
#include <stdlib.h>

#include "efs_xts_layer.h"

int main(void) {
    uint8_t * dest = aligned_alloc(16, 16);
    uint8_t * keys = aligned_alloc(16, 16*15); // enc mode just use 13 key parts, but dec uses all suite (14 kps)

    fv_aes_e_update_16(dest, keys);

    free(dest);
    free(keys);
}
