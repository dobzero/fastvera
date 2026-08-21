#pragma once

#include <stdint.h>
#include <stdio.h>

#include "exfat_fs.h"

extern void fv_aes_e_update_16(uint8_t *dst, const uint8_t * round_keys); // round_keys size 15 * 16 bytes
extern void fv_aes_d_update_16(uint8_t *dest, const uint8_t * round_keys);

typedef struct efs_xts_layer {
    EFS_t * e_fat_fs;
} efs_xts_layer_t;

efs_xts_layer_t * xts_open_at(FILE *fp);
void xts_close_at(efs_xts_layer_t*);