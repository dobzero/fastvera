#include "exfat_fs.h"

#include <stdlib.h>

EFS_t * efs_open() {
    EFS_t * efs = malloc(sizeof(EFS_t));
    return efs;
}

void efs_close(EFS_t *efs) {
    free(efs);
}
