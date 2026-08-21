#pragma once

typedef struct ex_fat_fs {

} EFS_t;

EFS_t * efs_open();
void efs_close(EFS_t * efs);
