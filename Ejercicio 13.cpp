#include <stdio.h>
#include <ctype.h>

int main() {

    // Ejercicio 13:
    /* Se quiere analizar una línea de texto determinando cada carácter
       a qué categoría pertenece. Contar:
       - Vocales
       - Consonantes
       - Dígitos
       - Espacios en blanco
       - Otros caracteres

       Además:
       - Convertir las letras a mayúsculas
       - Contar palabras
       - Contar total de caracteres */

    char cadena[200];
    char *p;

    int vocales = 0, consonantes = 0, digitos = 0;
    int blancos = 0, otros = 0, palabras = 0, total = 0;

    printf("Ingrese una linea de texto: ");
    scanf("%[^\n]", cadena);

    p = cadena;

    while (*p != '\0') {

        // Convertir a mayúscula
        if (*p >= 'a' && *p <= 'z') {
            *p = toupper(*p);
        }

        // Contar vocales
        if (*p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U') {
            vocales++;
        }
        // Contar consonantes
        else if ((*p >= 'A' && *p <= 'Z')) {
            consonantes++;
        }
        // Contar dígitos
        else if (*p >= '0' && *p <= '9') {
            digitos++;
        }
        // Contar espacios
        else if (*p == ' ') {
            blancos++;
        }
        // Otros caracteres
        else {
            otros++;
        }

        // Contar palabras
        if ((*p != ' ') && (*(p + 1) == ' ' || *(p + 1) == '\0')) {
            palabras++;
        }

        total++;
        p++;
    }

    // Mostrar resultados
    printf("\nTexto convertido: %s\n", cadena);
    printf("Vocales: %d\n", vocales);
    printf("Consonantes: %d\n", consonantes);
    printf("Digitos: %d\n", digitos);
    printf("Espacios en blanco: %d\n", blancos);
    printf("Otros caracteres: %d\n", otros);
    printf("Numero de palabras: %d\n", palabras);
    printf("Total de caracteres: %d\n", total);

    return 0;
}