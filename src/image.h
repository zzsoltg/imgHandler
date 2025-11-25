#ifndef IMAGE_H
#define IMAGE_H

#include "types.h"
image* p_read(const char* filename, const char* ext);
void p_write(const char* filename, image *image);
void p_free(image *image);
void p_transform(char* fnc, image *image);

#endif
