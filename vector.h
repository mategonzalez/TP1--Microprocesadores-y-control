#ifndef VECTOR_H
#define VECTOR_H


typedef struct{
    double x;
    double y;
    double z;
}vector;

typedef struct{
    vector (*crear_vector)(double x, double y, double z);
    vector (*resta)(vector v1, vector v2);
    vector (*suma)(vector v1, vector v2);
    double (*norma)(vector v);
    double (*prod_int)(vector v1, vector v2);
    vector (*prod_ext)(vector v1, vector v2);
}funciones;

extern funciones ops;

#endif