#include <stdio.h>

int main() {

    // Ejercicio 12:
    /* Realizar un programa para crear un menú con la sentencia switch
       que tenga las siguientes opciones:
       0. Salir
       1. Cuenta caracteres blancos
       2. Cuenta letras
       3. Cuenta dígitos

       El menú debe aparecer cada vez que se desea una opción. */

    char cadena[100];
    char *p;
    int opcion;
    int contador;

    do {
        // Mostrar menú
        printf("\nMENU\n");
        printf("0. Salir\n");
        printf("1. Cuenta caracteres blancos\n");
        printf("2. Cuenta letras\n");
        printf("3. Cuenta digitos\n");
        printf("Ingrese una opcion: ");
        scanf("%d", &opcion);
        getchar(); // limpiar ENTER

        switch(opcion) {

            case 0:
                printf("Programa terminado.\n");
                break;

            case 1:
                contador = 0;
                printf("Ingrese una cadena: ");
                scanf("%[^\n]", cadena);

                p = cadena;
                while (*p != '\0') {
                    if (*p == ' ') {
                        contador++;
                    }
                    p++;
                }

                printf("Cantidad de espacios en blanco: %d\n", contador);
                getchar();
                break;

            case 2:
                contador = 0;
                printf("Ingrese una cadena: ");
                scanf("%[^\n]", cadena);

                p = cadena;
                while (*p != '\0') {
                    if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')) {
                        contador++;
                    }
                    p++;
                }

                printf("Cantidad de letras: %d\n", contador);
                getchar();
                break;

            case 3:
                contador = 0;
                printf("Ingrese una cadena: ");
                scanf("%[^\n]", cadena);

                p = cadena;
                while (*p != '\0') {
                    if (*p >= '0' && *p <= '9') {
                        contador++;
                    }
                    p++;
                }

                printf("Cantidad de digitos: %d\n", contador);
                getchar();
                break;

            default:
                printf("Opcion no valida.\n");
        }

    } while (opcion != 0);

    return 0;
}