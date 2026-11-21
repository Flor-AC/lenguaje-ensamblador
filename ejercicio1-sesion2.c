// Ejercicio 2.1: Resta dde variables y registros en ensamblador
// Objetivo: entender cómo el compilador convierte variables en direcciones de memoria Ram
// y cómo usa la CPU para operar

#include <stdio.h> //Librería estándar para imprimir en pantalla

int main() {
    // 1. Declaración e inicialización de varibales en c
    int x = 20; // Se reserva espacio en memoria Ram para 'x' y se le asigna 20
    int y = 5; // Se reserva espacio en memoria RAM para 'y' y se le asigna 5

    // 2. Operaciones de resta
    // A nivel de hardware, la CPU no puede restar directamente de memoria a memoria
    // primero debe cargar un valor a un REGISTRO del procesador.
    int resultado = x - y;

    // 3. Imprimimos el resultado final
    printf("El resultado de %d - %d es: %d\n", x, y, resultado);

    return 0; // Finaliza la funciòn main retornando 0 al sistema operativo
}