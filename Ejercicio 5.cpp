#include <stdio.h>
#include <ctype.h>

int main() {

    // Ejercicio 5:
    /* Realizar un programa que lea las letras del alfabeto inglés
       en una cadena de caracteres, hasta que encuentre un carácter diferente.
       Luego convertir todas las letras a mayúsculas e imprimir la cadena
       indicando cuántos caracteres se leyeron.
       La función toupper(ch) convierte el carácter ch a mayúscula.
       Usar teoría de punteros. */

    char cadena[100];
    char *p;
    int contador = 0;

    printf("Ingrese una cadena: ");
    scanf("%s", cadena);

    p = cadena;

    // Recorrer la cadena
    while (*p != '\0') {

        // Verificar si es letra
        if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')) {
            *p = toupper(*p);   // Convertir a mayúscula
            contador++;
        }
        else {
            break;   // Si encuentra algo diferente, termina
        }

        p++;
    }

    // Mostrar resultados
    printf("Cadena en mayusculas: %s\n", cadena);
    printf("Cantidad de caracteres leidos: %d\n", contador);

    return 0;
}