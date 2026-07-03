#include <stdio.h>

int main() {

    // Ejercicio 8:
    /* Realizar un programa que ingrese desde el teclado dos cadenas
       de caracteres para unirlas, la segunda cadena a continuación
       de la primera, modificándose la primera cadena.
       Imprimir las dos cadenas con los respectivos mensajes.
       Usar teoría de punteros. */

    char cadena1[100], cadena2[100];
    char *p, *q;

    // Leer la primera cadena
    printf("Ingrese la primera cadena: ");
    scanf("%s", cadena1);

    // Leer la segunda cadena
    printf("Ingrese la segunda cadena: ");
    scanf("%s", cadena2);

    p = cadena1;

    // Buscar el final de la primera cadena
    while (*p != '\0') {
        p++;
    }

    q = cadena2;

    // Copiar la segunda cadena al final de la primera
    while (*q != '\0') {
        *p = *q;
        p++;
        q++;
    }

    *p = '\0'; // fin de la nueva cadena

    // Mostrar resultados
    printf("Primera cadena unida: %s\n", cadena1);
    printf("Segunda cadena: %s\n", cadena2);

    return 0;
}