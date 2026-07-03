#include <stdio.h>

int main() {

    // Ejercicio 6:
    /* Realizar un programa que lea una cadena de caracteres
       en mayúsculas y minúsculas, a continuación escribir
       las mayúsculas y las minúsculas intercambiadas,
       todos los dígitos reemplazados por ceros y
       el resto de caracteres sustituidos por asteriscos.
       Usar teoría de punteros. */

    char cadena[100];
    char *p;

    printf("Ingrese una cadena: ");
    scanf("%[^\n]", cadena);

    p = cadena;

    // Recorrer la cadena con punteros
    while (*p != '\0') {

        // Si es mayúscula, convertir a minúscula
        if (*p >= 'A' && *p <= 'Z') {
            *p = *p + 32;
        }
        // Si es minúscula, convertir a mayúscula
        else if (*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }
        // Si es dígito, reemplazar por 0
        else if (*p >= '0' && *p <= '9') {
            *p = '0';
        }
        // Todo lo demás reemplazar por *
        else {
            *p = '*';
        }

        p++;
    }

    // Mostrar resultado
    printf("Cadena modificada: %s\n", cadena);

    return 0;
}