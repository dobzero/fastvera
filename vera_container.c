#include "vera_container.h"

#include <stdlib.h>

size_t fp_size(FILE *fp) {
    const size_t size=fseek(fp, 0, SEEK_END);
    fseek(fp, 0, SEEK_SET);
    return size;
}

VERA_t * vera_open(const char *path, const char *pass) {
    VERA_t * v = malloc(sizeof(VERA_t));
    FILE * f=v->enc_file_fp=fopen(path,"r");
    if (!v->enc_file_fp)
        goto V;
    if (fp_size(f) < VERA_ENC_VOLUME_MINIMUM_SIZE)
    {}//goto V;

V:
    return v;
}
void vera_close(VERA_t * vera) {
    if (vera->enc_file_fp!=NULL)
        fclose(vera->enc_file_fp);
    free(vera);
}