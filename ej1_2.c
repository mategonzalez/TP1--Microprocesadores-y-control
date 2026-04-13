#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define _MAX_DIGITOS 6
#define _MAX_NROS 10

int valido_digito(char digit);

int main(void) {
    char buffer[128];
    int i = 0;
    int k = 0;
    char num[128];
    int cont = 0;
    int suma = 0;
    float promedio = 0;
    int nros[_MAX_NROS] = {0};
    int m = 0;
    int n = 0;

    printf("Ingrese 10 números enteros separados por comas (signados, hasta 3 dígitos):\n");
    fgets(buffer, sizeof(buffer), stdin);

    for (i = 0; i < 128 && buffer[i] != '\n' && buffer[i] != '\0'; i += k + 1) {
        memset(num, 0, sizeof(num));  // limpiar buffer de número

        for (k = 0; k < _MAX_DIGITOS && buffer[i + k] != ',' && buffer[i + k] != '\n' && buffer[i + k] != '\0'; k++) {
            if (valido_digito(buffer[i + k])) {
                num[k] = buffer[i + k];
            } else {
                printf("Error: carácter inválido '%c'\n", buffer[i + k]);
                return 1;
            }
        }

        num[k] = '\0';

        if (cont >= _MAX_NROS) {  
            printf("Error: no puede ingresar más de %d números\n", _MAX_NROS);
            return 1;
        }

        int valor = atoi(num);
        if (valor < -999 || valor > 999) {
            printf("Error: número de más de 3 cifras (%s)\n", num);
            return 1;
        }

        nros[cont] = valor;
        suma += valor;  // solo una vez
        cont++;
    }

    promedio = (float)suma / (float)cont;
    printf("El promedio es: %.2f\n", promedio);

    // Bubble Sort usando cont, no 9 fijo
    for (n = 0; n < cont - 1; n++) {
        for (m = 0; m < cont - 1 - n; m++) {
            if (nros[m] > nros[m + 1]) {
                int dummy = nros[m];
                nros[m] = nros[m + 1];
                nros[m + 1] = dummy;
            }
        }
    }

    for (m = 0; m < cont; m++) {
        printf("Número %d: %d\n", m + 1, nros[m]);
    }

    return 0;
}

int valido_digito(char digit) {
    return (digit >= '0' && digit <= '9') || digit == '-';
}
