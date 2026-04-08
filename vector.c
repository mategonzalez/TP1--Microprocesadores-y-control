#include "vector.h"
#include <math.h>

vector crear_vector(double x, double y, double z){
    vector v;
    v.x=x;
    v.y=y;
    v.z=z;
    return (v);
}

vector suma(vector v1, vector v2){
    vector v;
    v.x=v1.x+v2.x;
    v.y=v1.y+v2.y;
    v.z=v1.z+v2.z;
    return (v);
}

vector resta(vector v1, vector v2){
    vector v;
    v.x=v1.x-v2.x;
    v.y=v1.y-v2.y;
    v.z=v1.z-v2.z;
    return (v);
}

double norma(vector v){
    return (sqrt(v.x*v.x+v.y*v.y+v.z*v.z));
}

double prod_int(vector v1, vector v2){
    double resultado=v1.x*v2.x+v1.y*v2.y+v1.z*v2.z;
    return (resultado);
}

vector prod_ext(vector v1, vector v2){
    vector v;
    v.x=v1.y*v2.z-v1.z*v2.y;
    v.y=-(v1.x*v2.z-v1.z*v2.x);
    v.z=v1.x*v2.y-v1.y*v2.x;
    return(v);
}

funciones ops = {
    .crear_vector = crear_vector,
    .resta = resta,
    .suma = suma,
    .norma = norma,
    .prod_int = prod_int,
    .prod_ext = prod_ext
};