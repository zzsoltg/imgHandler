#ifndef PPM_H
#define PPM_H

#include "types.h"
void ppm_read(const char* filename, imagePPM* image);
void ppm_write(const char *filename, imagePPM* image);
void ppm_inverse(imagePPM* image);
void ppm_flip(imagePPM* image);
//void ppm_rotate(imagePPM* image);
void ppm_free(imagePPM *image);

#endif
