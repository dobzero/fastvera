#pragma once

#include "types.h"
#define VERA_ENC_VOLUME_MINIMUM_SIZE 292000 // 292KiB

typedef struct vera_container {
    FILE * enc_file_fp;
} VERA_t;

VERA_t * vera_open(const char *path, const char *pass);
void vera_close(VERA_t * vera);