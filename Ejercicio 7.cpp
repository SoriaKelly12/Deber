#include <stdio.h>
#include <string.h>

int main() {

    // Ejercicio 7:
    /* Realizar un programa que ingrese desde teclado un texto
       que se almacene en una cadena de caracteres para obtener
       su cadena inversa (hacia atrás).
       Luego imprimir las dos cadenas y sus direcciones.
       Usar teoría de punteros. */

    char cadena[100], inversa[100];
    char *p, *q;
    int i, longitud;

    // Leer la cadena
    printf("Ingrese un texto: ");
    scanf("%[^\n]", cadena);

    longitud = strlen(cadena);

    p = cadena + longitud - 1; // apunta al último carácter
    q = inversa;

    // Formar la cadena inversa con punteros
    for (i = 0; i < longitud; i++) {
        *q = *p;
        q++;
        p--;
    }

    *q = '\0'; // fin de cadena

    // Mostrar resultados
    printf("Cadena original: %s\n", cadena);
    printf("Cadena inversa: %s\n", inversa);

    printf("Direccion de cadena original: %p\n", cadena);
    printf("Direccion de cadena inversa: %p\n", inversa);

    return 0;
}