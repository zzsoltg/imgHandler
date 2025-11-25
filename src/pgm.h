#ifndef PGM_H
#define PGM_H
#include "types.h"
void pgm_read(const char* filename, imagePGM* image);
void pgm_free(imagePGM *image);
void pgm_inverse(imagePGM *image);
void pgm_flip(imagePGM *image);
//void pgm_rotate(imagePGM *image);
void pgm_write(const char *filename, imagePGM *image);
#endif
