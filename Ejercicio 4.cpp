#include <stdio.h>

int main() {

    // Ejercicio 4:
    /* Elaborar un programa que lea una línea de entrada
       en una cadena de caracteres y cuente cuántos caracteres
       son dígitos, letras mayúsculas y letras minúsculas,
       luego imprimir los resultados. Usar teoría de punteros. */

    char cadena[100];
    char *p;
    int digitos = 0, mayusculas = 0, minusculas = 0;

    // Leer la cadena
    printf("Ingrese una cadena: ");
    scanf("%[^\n]", cadena);

    // El puntero apunta al inicio de la cadena
    p = cadena;

    // Recorrer la cadena con punteros
    while (*p != '\0') {

        if (*p >= '0' && *p <= '9') {
            digitos++;
        }
        else if (*p >= 'A' && *p <= 'Z') {
            mayusculas++;
        }
        else if (*p >= 'a' && *p <= 'z') {
            minusculas++;
        }

        p++;
    }

    // Mostrar resultados
    printf("Cantidad de digitos: %d\n", digitos);
    printf("Cantidad de letras mayusculas: %d\n", mayusculas);
    printf("Cantidad de letras minusculas: %d\n", minusculas);

    return 0;
}