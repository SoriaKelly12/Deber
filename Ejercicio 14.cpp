#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {

    // Ejercicio 14:
    /* El generador de pig latin convierte cada palabra moviendo
       la primera letra al final y agregando "a".
       Ejemplo: perro -> erropa */

    char texto[80], resultado[120];
    char *p, *q;
    char palabra[20];
    int i, j;

    printf("Ingrese un texto: ");
    scanf("%[^\n]", texto);

    p = texto;
    q = resultado;

    while (*p != '\0') {

        j = 0;

        // Guardar una palabra
        while (*p != ' ' && *p != '\0') {
            palabra[j] = *p;
            j++;
            p++;
        }

        palabra[j] = '\0';

        // Convertir la palabra a pig latin
        for (i = 1; i < j; i++) {
            *q = palabra[i];
            q++;
        }

        *q = palabra[0];
        q++;

        *q = 'a';
        q++;

        // Si hay espacio, conservarlo
        if (*p == ' ') {
            *q = ' ';
            q++;
            p++;
        }
    }

    *q = '\0';

    // Mostrar resultado
    printf("Texto original: %s\n", texto);
    printf("Texto en pig latin: %s\n", resultado);

    return 0;
}