#ifndef TYPES_H
#define TYPES_H

typedef struct imagePGM {
    int x, y, max;
    int **pixels;
} imagePGM;

struct color {
    unsigned int r;
    unsigned int g;
    unsigned int b;
};

typedef struct imagePPM {
    int x, y, max;
    struct color **pixels;
} imagePPM;

enum ptype {
    PGM=2,
    PPM=3
};

typedef struct image{
   enum ptype type;
   union {
        imagePGM pgm;
        imagePPM ppm;
   } image;
} image;

#endif
