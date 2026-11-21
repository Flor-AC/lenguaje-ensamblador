// Ejercicio 3: Operaciones ògicas y de manipulaciòn de bits
//Objetivo: Identificar las instrucciones INC, DEC, AND, XOR a nivel de registros

#include <stdio.h>

int main(){
    //Parte A: Incremento y Decremento
    int contador = 10;

    contador++; //En ensamblador esto se convierte en la instrucciòn INC (Increment)
    contador--; //En ensamblador esto se convierte en la instruccion DEC (Decrement)

    //Parte B: Operaciones lógicas a nivel de bits

    //Representación binaria de 8 bits:
    int x = 12; // En binario es: 0000 1100
    int y = 10; // En binario es: 0000 1010

    //Operción AND (&): Da 1 solo donde ambos bits son 1
    //  0000 1100 (12)
    //& 0000 1010 (10)
    //-----------------
    //  0000 1000 (8 decimal)
    int resultado_and = x & y;

    //Operacion XOR (^): Da 1 donde los bits sean dferentes
    //  0000 1100 (12)
    //^ 0000 1010 (10)
    //----------------
    //  0000 0110 (6 decimal)
    int resultado_xor = x ^ y;

    printf("Resultado AND (bit a bit): %d\n", resultado_and);
    printf("Resultado XOR (bit a bit) %d\n", resultado_xor);

    return 0;
}