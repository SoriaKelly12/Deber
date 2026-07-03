#include <stdio.h>

int main() {

    // Ejercicio 10:
    /* Realizar un programa que introduzca una cadena de caracteres,
       para codificarla letra a letra restando 30 del valor numérico
       que se utiliza para representar cada letra en código ASCII.
       Escribir la cadena en forma codificada, luego decodificarla
       y escribirla. */

    char cadena[100];
    char *p;

    printf("Ingrese una cadena: ");
    scanf("%[^\n]", cadena);

    p = cadena;

    // Codificar restando 30 al código ASCII
    while (*p != '\0') {
        *p = *p - 30;
        p++;
    }

    // Mostrar cadena codificada
    printf("Cadena codificada: %s\n", cadena);

    p = cadena;

    // Decodificar sumando 30 al código ASCII
    while (*p != '\0') {
        *p = *p + 30;
        p++;
    }

    // Mostrar cadena decodificada
    printf("Cadena decodificada: %s\n", cadena);

    return 0;
}