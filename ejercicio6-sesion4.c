/*
Asignatura: Lenguaje Ensamblador
Sesion 4: Mega Codigo practico integrador
Compatibilidad: GCC en Windows

Instrucciones:
    1. Compilar y ejecutar el programa normal
    2. Generar archivo traducido a ensamblador (.s)
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Declaraciòn de prototpios de funciones (modulo del sistema)
void mostrarMenu();
void modulo1_registros_movimiento();
void modulo2_unidad_aritmetica();
void modulo3_logica_y_bits();
void modulo4_banderas_y_saltos();
void modulo5_cadenas_y_punteros();

int main() {
    int opcion = 0;

    do {
        mostrarMenu();
        printf("-> Selecciona un modulo para ejecutar (1-6): ");
        if (scanf("%d", &opcion) != 1){
            printf("\n[Error] Entrada no valida. Intenta de nuevo.\n");
            while(getchar() != '\n'); //Limpiar buffer de entrada
            continue;
        }

        printf("\n==========================\n");
        switch (opcion){
        case 1:
            modulo1_registros_movimiento();
            break;
        case 2:
            modulo2_unidad_aritmetica();
            break;
        case 3:
            modulo3_logica_y_bits();
            break;
        case 4:
            modulo4_banderas_y_saltos();
            break;
        case 5:
            modulo5_cadenas_y_punteros();
            break;
        case 6:
            printf("Finalizando la sesión Practica.");
            break;
        default:
            printf("[!] Opcion invalida. Elige un numero del 1 al 6.\n");
        }
        printf("\n==========================\n");
    } while (opcion != 6);
    return 0;
}

//Menu principal interactivo
void mostrarMenu(){
    printf("Sistema Integrador del Lenguaje Ensamblador\n");
    printf("1. Modulo 1: Registros de la CPU y Transferencia de Datos (MOV)\n");
    printf("2. Modulo 2: Unidad Aritmetica (ADD, SUB, MUL, DIV, INC, DEC)\n");
    printf("3. Modulo 3: Unidad Logica y Manipulacion de Bits (AND, OR, XOR, SHL)\n");
    printf("4. Modulo 4: Control de Flujo, Banderas y Saltos (CMP, JE, JNE, JGE)\n");
    printf("5. Modulo 5: Cadenas de Texto y Acceso a Memoria con Punteros\n");
    printf("6. Salir del Programa\n");
}

//Modulo 1: Registros de la CPU y transferencia de datos (MOV)
//Demuestra la transferencia directa a los registros EAX y EBX
void modulo1_registros_movimiento(){
    printf("Modulo 1: Registros de la CPU y transferencia de datos\n");
    printf("Explicacion: En ensamblador la instruccion MOV copia datos de origen a destino\n\n");

    int val1 = 42;
    int val2 = 100;
    int reg_eax, reg_ebx;

    //Bloque de ensamblador embebido
    __asm__ __volatile__ (
        "movl %2, %%eax;\n\t"  //Copia val1 al registro acumulador EAX
        "movl %3, %%ebx;\n\t"  //Copia val2 al registro acumulador EBX
        "movl %%eax, %0;\n\t"  //Guarda EAX en la variable reg_eax
        "movl %%ebx, %1;\n\t"  //Guarda EBX en la variable reg_ebx
        : "=r"(reg_eax), "=r"(reg_ebx)
        : "r"(val1), "r"(val2)
        : "%eax", "%ebx"
    );

    printf("[Codigo C]: Val1 = %d, Val2 = %d\n", val1,val2);
    printf("[Ensamblador MOV]: Registro EAX = %d | Registro EBX = %d", reg_eax,reg_ebx);
    printf("-> En el archivo .s veras: movl $42, %%eax y movl $100, %%ebx\n");
}

//Modulo 2: Unidad aritmetica (ADD, SUB, MUL, DIV, INC, DEC)
//Explicación: Simula las operaciones matematicas en registros de 32 bits
void modulo2_unidad_aritmetica(){
    printf("Modulo 2: Unidad aritmetica en la CPU\n\n");

    int a = 15;
    int b = 4;
    int res_add, res_sub, res_nul, res_div, res_mod;

    //Operaciones simulando mnemonicos
    res_add = a + b; //mnemonico: ADD
    res_sub = a - b; //mnemonico: SUB
    res_nul = a * b; //mnemonico: IMUL / MUL
    res_div = a / b; //mnemonico: IDIV / DIV (Cociente)
    res_mod = a % b; //Mnemonico: IDIV / DIV (Residuo en EDX)

    printf("Valores iniciales: A = %d, B = %d\n", a, b);
    printf("1. Instrucción ADD (SUMA): %d + %d = %d\n", a, b, res_add);
    printf("2. Instrucción SUB (RESTA): %d - %d = %d\n", a, b, res_sub);
    printf("3. Instruccion IMUL / MUL (Multiplicacion): %d * %d = %d\n", a, b, res_nul);
    printf("4. Instruccion IDIV / DIV (Division): %d / %d = %d\n", a, b, res_div);
    printf("5. Instruccion IDIV / DIV (Residuo/Modulo): %d %% %d = %d\n", a, b, res_mod);

    //Demostracion INC y DEC
    int contador = 10;
    printf("\nDemostracion INC (Incremento) y DEC (Decremento):\n");
    printf("Valor original: %d\n", contador);
    contador++; //INC
    printf("Despues de INC (contador++): %d\n", contador);
    contador--; //DEC
    printf("Despues de DEC (contador--): %d\n", contador);
}

//Modulo 3: Unidad Logica y manipulacion de bits
//Explicacion: Operaciones AND, OR, XOR, NOT y Desplazamiento de bits (SHL)

void modulo3_logica_y_bits(){
    printf("Modulo 3: Unidad Logica y Operaciones bit a bit\n\n");

    int x = 12; //binario 0000 1100
    int y = 10; //binario 0000 1010

    int res_and = x & y;  //mnemonico: AND (0000 1000 = 8)
    int res_or = x | y;   //mnemonico: OR (0000 1110 = 14)
    int res_xor = x ^ y;  //mnemonico: XOR (0000 0110 = 6)
    int res_shl = x << 2; //mnemonico: SHL (Shift  Left: Multilica por 4 = 48)

    printf("Datos de entrada (Decimal y Binario):\n");
    printf(" X = %2d (Binario: 0000 1100)\n",x);
    printf(" Y = %2d (Binario: 0000 1010)\n\n",y);

    printf("Resultados de la ALU:\n");
    printf("1. Instruccion AND (Mascara): X & Y = %2d (Binario: 0000 1000\n)", res_and);
    printf("2. Instruccion OR (Union): Y | X = %2d (Binario: 0000 1110)\n",res_or);
    printf("3. Instruccion XOR ( Diferencia): X ^ Y = %2d (Binario: 0000 0110)\n", res_xor);
    printf("4. Instruccion SHL (Shift << 2): X << 2 = %2d (Desplaza 2 bits a la izq)\n", res_shl);
}

//Modulo 4: Control de flujo, banderas y saltos (CMP + JE / JNE / JGE)
//Explicacion: Muestra como CMP resta en segundo plano para activar ZF y SF
void modulo4_banderas_y_saltos(){
    printf("Modulo 4: Evaluación de banderas y saltos condicionales\n\n");

    int n1, n2;
    printf("Ingresa el primer numero entero: ");
    if(scanf("%d", &n1) != 1) return;
    printf("Ingresa el segundo numero entero: ");
    if(scanf("%d", &n2) != 1) return;

    printf("\n[Simulacion de CMP %d, %d]: \n", n1, n2);
    int resta_interna = n1-n2;

    //Evaluación manual de banderas de la CPU
    int flag_zf = (resta_interna == 0) ? 1 : 0; //Zero Flag
    int flag_sf = (resta_interna < 0) ? 1 : 0; //Sign Flag (negativo)

    printf("Resultado de resta interna (n1 - n2) = %d\n", resta_interna);
    printf("Bandera ZF (Zero Flag): %d --> %s\n",
        flag_zf, flag_zf ? "Activada (Son iguales)" : "Apagada");
    printf("Bandera SF (Sign Flag): %d --> %s\n",
        flag_sf, flag_sf ? "Activada (es negativo)" : "Apagada (Positivo/Cero)");
    
        printf("[Bifurcacion de salto condicional]: \n");
        if(n1 == n2) {
            printf("Ejecutando salto JE (Jump if Equal /Salta si ZF = 1): Los Numeros son iguales\n");
        }else if (n1 > n2) {
            printf("Ejecutando salto JG (Jump if Greater): El numero %d es Mayor que %d.\n", n1,n2);
        } else {
            printf("Ejecutando salto JL (Jump if Less): El numero %d es Menor que %d.\n", n1, n2);
        }
}

//Modulo 5: Cadenas y direccionamiento de memoria con punteros
//Explicacion: Muestra la correspondencia entre caracteres, ASCII y direcciones RAM
void modulo5_cadenas_y_punteros(){
    printf("Modulo 5: Manipulacion de cadenas y direcciones de memoria\n\n");

    char texto[50];
    printf("Escribe una palabra o frase corta (sin espacios): ");
    if (scanf("%49s", texto) != 1) return;

    int longitud = strlen(texto);
    printf("\nCadena ingresada: \"%s\" (Longitud: %d caracteres)\n\n", texto, longitud);
    printf("Inpeccion de Memeoria RAM celda por celda (Segmento:offset):\n");

    printf("-------------------------------------------------------------------------\n");
    printf(" | Indice | Caracter | Valor ASCII (HEX) | Direccion de Memoria RAM |\n");
    printf("-------------------------------------------------------------------------\n");
    
    char *ptr = texto; // Puntero al inicio de la cadena en RAM
    for (int i = 0; i< longitud; i++){
        printf(" | [%2d] | '%c' | 0x%02X(%3d) | %p |\n", i,*(ptr+i), (unsigned char)*(ptr+i), (unsigned char)*(ptr + i), (void*)(ptr + i));
    }
    
    printf("-------------------------------------------------------------------------\n");

    printf("Explicacion: En ensamblador, las cadenas son arreglos de bytes continuos.\n");
    printf("El registro ESI/EDI incrementa de 1 en 1 para recorrer cada letra.\n");
}