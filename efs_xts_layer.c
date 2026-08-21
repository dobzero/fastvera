#include "efs_xts_layer.h"
#include "types.h"

#include <stdlib.h>
efs_xts_layer_t * xts_open_at(FILE * fp) {
    efs_xts_layer_t * efs_layer = malloc(sizeof(efs_xts_layer_t));
    if (fp_size(fp))
        goto E;

    efs_layer->e_fat_fs=efs_open();
    E:
    return efs_layer;
}

void xts_close_at(efs_xts_layer_t * efs_layer) {
    efs_close(efs_layer->e_fat_fs);
    free(efs_layer);

}
