//Ejercicio 2.2: Mnipulación Directa de REgistros EAX y EBX
//Objetivo: EScribir instrucciones mneómaticas directas dentro de C

#include <stdio.h>
int main(){
    int num1 = 12; //Primer número
    int num2 = 8; // Segundo número
    int suma; // Variable donde guardaremos el resultado final

    // Inicio del bloque de lenguaje ensamblador embebido (__asm__)
    __asm__ (
        "movl %1, %%eax;\n\t"   // 1. Mueve el contenido de 'num1' (%1) al REGISTRO EAX
        "movl %2, %%ebx;\n\t"   // 2. Mueve el contenido de 'num2' (%2) al REGISTRO EBX
        "addl %%ebx, %%eax;\n\t"// 3. Instrucción ADD: Suma EBX a EAX (EAX = EAX + EBX)
        "movl %%eax, %0;\n\t"   // 4. Copia el valor final del REGISTRO EAX a la variable 'suma' (%0)

        : "=r" (suma)           // %0: Salida del bloque (variable donde se guarda la respuesta)
        : "r" (num1), "r" (num2)// %1 y %2: Entradas del bloque (variables de C pasadas a Ensamblador)
        : "%eax", "%ebx"        // Le avisa a la CPU que los registros EAX y EBX fueron modificados

    );

    //Fin del bloque de lenguaje ensamblador
    printf("Demostraciòn en Registros CPU:\n");
    printf("Registros EAX (%d) + Registro EBX (%d) = Resultado (%d)\n", num1, num2, suma);

    return 0;
}