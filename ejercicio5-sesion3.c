//Prototipo de proyecto final: Calculadora interactiva de consola
//Objetivo: implementar un menù interactivo y evaluar operaciones usando comparaciones
// CMP y saltos de memoria

#include <stdio.h>

int main(){
    int opcion;
    int num1, num2, resultado;
    
    printf("========================\n");
    printf("    MINI CALCULADORA (PROYECTO)    \n");
    printf("========================\n");
    printf("1. Sumar dos numeros\n");
    printf("2. Restar dos numeros\n");
    printf("3. Salir\n");
    printf("Seleciona una opcion (1-3): ");
    scanf("%d", &opcion);

    //Evaluamos la opcion seleccionada mediante una estructura Swtich / if
    if (opcion == 1){
        printf("Ingresa el primer numero: ");
        scanf("%d", &num1);
        printf("Ingresa el segundo numero: ");
        scanf("%d", &num2);

        resultado = num1 + num2; //Suma en ensamblador (ADD)
        printf("-> Resultado de la SUMA : %d\n", resultado);
    } else if (opcion == 2){
        printf("Ingresa el primer numero: ");
        scanf("%d", &num1);
        printf("Ingresa el segundo numero: ");
        scanf("%d", &num2);

        resultado =num1 - num2; // Resta en ensamblador (SUB)
        printf("-> Resultado de la REsta: %d\n", resultado);
    } else {
        printf("Saliendo de la calculadora... \n");
    }
    return 0;
}