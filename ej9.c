// Escriba un programa el cual pida por pantalla el nombre del usuario y lo
//imprima en mayúsculas en forma permanente solo pudiendo salir mediante la señal
//SIGINT, tras la cual debe despedirse al usuario. El programa debe imprimir en
//pantalla los errores de ingreso cometidos por el usuario, ya que no serán válidos los
//nombres que contengan números o caracteres especiales.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <signal.h>


typedef enum ESTADOS_t{
    INICIO,
    ESPERANDO,
    VALIDANDO,
    ERROR,

}ESTADOS_t;

int is_mayus(char c){
    return (c<='Z' && c>='A'); 
}
int is_minus(char c){
    return (c<='z' && c>='a'); 
}

void handler(int sig){
    printf("Adios\n");
    exit(0);
}

int main(void){
    ESTADOS_t estado = INICIO;
    signal(SIGINT,handler);
    char buffer[128];
    char mayus[128];
    while (1){
        switch (estado){
        case INICIO:
            printf("ingrese usuario: \n");
            estado = ESPERANDO;
            break;
        case ESPERANDO:
            if (fgets(buffer, sizeof(buffer), stdin) ==NULL || buffer[0] == '\n'){
                printf("ERROR: no pusiste nada\n");
                estado = ERROR;
            }
            if (estado == ERROR) break;
            estado = VALIDANDO;
            break;
        case VALIDANDO:
            for (int i=0; buffer[i] != '\0'; i++){
                if(buffer[i]=='\n'){
                    mayus[i] = '\0';
                    break;
                }
                if (!(is_mayus(buffer[i]) || is_minus(buffer[i]))){
                    estado = ERROR;
                    printf ("ERROR: todos los caracteres deben ser letras \n");
                    break;
                }
                else{
                    if(is_minus(buffer[i])){
                        mayus[i] = buffer[i] - 32;
                    }
                    else {
                        mayus[i] = buffer[i];
                    }
                }
            }
            if (estado == ERROR) break;
            printf("el usuario es: %s\n", mayus);
            printf("ingrese usuario: \n");
            estado = ESPERANDO;
            break;
        case ERROR:
        printf("error detectado -- reinicio de sistema \n");
        printf("ingrese usuario: \n");
        estado = ESPERANDO;
        break;
        }
    

    }
}



