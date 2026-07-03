#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    // Ejercicio 11:
    /* Elaborar un programa que lea desde teclado cadenas de caracteres
       hasta que se digite una cadena nula, en donde los caracteres
       de cada cadena están ordenados de tal manera que representan
       un número en notación científica.
       Luego el programa debe determinar e imprimir cada número
       en punto flotante que corresponda a la cadena.
       Ejemplo:
       1.52E+04 -> 15200 */

    char cadena[50];
    char *p;
    float numero;

    do {
        printf("Ingrese un numero en notacion cientifica (ENTER para salir): ");
        scanf("%s", cadena);

        // Si la cadena está vacía termina
        if (strcmp(cadena, "0") == 0) {
            break;
        }

        p = cadena;

        // Convertir cadena a número flotante
        numero = atof(p);

        // Mostrar resultado
        printf("Numero en punto flotante: %.2f\n", numero);

    } while (1);

    return 0;
}