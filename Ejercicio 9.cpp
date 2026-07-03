#include <stdio.h>
#include <string.h>

int main() {

    // Ejercicio 9:
    /* Escribir un programa que convierta una cantidad romana
       a cantidad entera positiva.
       Diseñar el programa para que se ejecute repetidamente.
       Usar teoría de punteros. */

    char romano[20];
    char *p;
    int total, valor, siguiente;

    do {
        total = 0;

        printf("Ingrese un numero romano (o FIN para salir): ");
        scanf("%s", romano);

        // Salir si escribe FIN
        if (strcmp(romano, "FIN") == 0) {
            break;
        }

        p = romano;

        while (*p != '\0') {

            // Valor actual
            if (*p == 'I') valor = 1;
            else if (*p == 'V') valor = 5;
            else if (*p == 'X') valor = 10;
            else if (*p == 'L') valor = 50;
            else if (*p == 'C') valor = 100;
            else if (*p == 'D') valor = 500;
            else if (*p == 'M') valor = 1000;
            else valor = 0;

            // Valor siguiente
            if (*(p + 1) == 'I') siguiente = 1;
            else if (*(p + 1) == 'V') siguiente = 5;
            else if (*(p + 1) == 'X') siguiente = 10;
            else if (*(p + 1) == 'L') siguiente = 50;
            else if (*(p + 1) == 'C') siguiente = 100;
            else if (*(p + 1) == 'D') siguiente = 500;
            else if (*(p + 1) == 'M') siguiente = 1000;
            else siguiente = 0;

            // Regla romana
            if (valor < siguiente) {
                total = total - valor;
            } else {
                total = total + valor;
            }

            p++;
        }

        printf("El valor entero es: %d\n", total);

    } while (1);

    return 0;
}