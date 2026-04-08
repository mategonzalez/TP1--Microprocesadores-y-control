#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

float promedio(int lista[10], int cantidad){

    int suma = 0;

    for(int i = 0; i < cantidad; i++){
        suma += lista[i];
    }

    if(cantidad == 0)
        return 0;

    return (float)suma / cantidad;
}

int main(void){

    char buffer[128];
    int lista[10];
    int n = 0;
    int cantidad = 0;
    int flag;

    while(1){

        printf("ingrese un numero: \n");

        fgets(buffer, sizeof(buffer), stdin);

        if(strcasecmp(buffer, "STOP\n") == 0){
            break;
        }

        flag = 1;

        for(int i = 0; buffer[i] != '\n'; i++){

            if(i == 0 && buffer[i] == '-')
                continue;

            if(!isdigit(buffer[i])){
                printf("ERROR\n");
                flag = 0;
                break;
            }
        }

        if(flag){

            lista[n] = atoi(buffer);

            n = (n + 1) % 10;

            if(cantidad < 10)
                cantidad++;

            printf("el promedio es: %.2f\n",
                   promedio(lista, cantidad));
        }
    }

    return 0;
}