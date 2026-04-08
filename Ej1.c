/* Escriba un programa que solicite 5 número enteros por teclado e imprima su valor
dígitos y su ingreso realizarse en batch con la tecla enter. El programa debe imprimir
medio. Los 5 números deben estar separados por comas, ser signados de hasta 3
en pantalla los errores de ingreso cometidos por el usuario.
2. [ENTREGAR] Agregue al programa del inciso (1) la muestra en pantalla de los 10
números ordenados en forma ascendente tras haber realizado un ordenamiento
“Bubble Sort”.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Declaro variables y funciones 

#define _MAX_DIGITOS 6 
#define _MAX_NROS 10


int valido_digito(char digit);

// va a recibir todo en un buffer. recorro el buffer caracter por caracter y valido que sea un numero o "-". 

int main (void){
    char buffer[128];
    int i = 0;
    int k = 0;
    char num[128];
    int cont = 0;
    int suma = 0;
    float promedio = 0;
    int nros[_MAX_NROS] = {0};
    int m = 0;
    int n=0;
    
    printf("Ingrese 10 número enteros por teclado e imprima su valor medio. Los 10 números deben estar separados por comas, ser signados de hasta 3 dígitos y su ingreso realizarse en batch con la tecla enter.\n");

    fgets(buffer, sizeof(buffer), stdin);
    
    for (i=0; i< 128 && buffer[i]!= '\n' && buffer[i]!= '\0'; i=k){
        for (k=0; k<6 && buffer[k+i]!= ',' && buffer[i+k] != '\n'; k++){
            if (valido_digito(buffer[i+k]) == 1){
                num[k] = buffer[k+i];
            }
            else{
                printf("Error, caracter inválido");
                return 0;
            }    
        } // salgo de aca pq llegue a una coma o me pase de cant de digitos
        // como termino mi numero le agrego el \0
        num[k] = '\0';
        k++; // salto la coma
        nros[cont] = atoi(num);
        suma += nros[cont];
        cont ++;
        printf("num: %s\n", num);

        if (cont > _MAX_NROS){
            printf("No puede ingresar más de %d números",_MAX_NROS);
            return 0;
        }

        if (atoi(num)<-999 || atoi(num)>999){
            printf("Error. Número de más de 3 cifras");
            return 0;
        }
        suma += atoi(num);       
    }
    promedio = (float) suma / (float) cont; 
    printf("El promedio es: %.2f\n", promedio);
    for (n=0; n<10; n++){
        for (int m=0; m<9-n; m++){
            int dummy;
            if (nros[m]>nros[m+1]){
                dummy = nros[m];
                nros[m]= nros[m+1];
                nros[m+1] = dummy;
            }
        }}
    for (m=0; m<cont; m++){
        printf("Número %d: %d\n", m+1, nros[m]);
    }
}

int valido_digito(char digit){
    if ((digit <= '9' && digit >= '0') || digit == '-'|| digit == ',' || digit == '\n'|| digit == '\0'){
        return 1;
    }
    else{
        return 0;
    }
}