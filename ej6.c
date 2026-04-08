#include "vector.h"
#include <stdio.h>

double x1=1;
double y_1=2;
double z1=3;

double x2=4;
double y2=5;
double z2=6;

int main(void){
    vector v1=ops.crear_vector(x1,y_1,z1);
    vector v2=ops.crear_vector(x2,y2,z2);
    vector v=ops.suma(v1,v2);
    vector p=ops.resta(v1,v2);
    double n=ops.norma(v1);
    double p_i=ops.prod_int(v1,v2);
    vector p_e=ops.prod_ext(v1,v2);
    printf("%f,%f,%f\n%f\n%f,%f,%f\n", v.x, v.y, v.z, n, p.x, p.y, p.z);
    printf("%f\n",p_i);
    printf("%f,%f,%f",p_e.x, p_e.y, p_e.z);
}