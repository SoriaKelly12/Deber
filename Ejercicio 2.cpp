/* EJERCICIO 2
Realizar un programa que inicialice la variable v con el valor de 5 y asignar la
dirección de v a la variable puntero pv. Utilizar la función printf() para
mostrar los valores actuales de *pv y v. Luego el valor de *pv es puesto a 0.
Utilizar la función printf(), para que muestre los nuevos valores de *pv y v.

Al ejecutar el programa se generaría la siguiente salida:

*pv = 5, v = 5
*pv = 0, v = 0

Además el programa debe tener los siguientes literales:

a) Usar datos enteros, y asignar el valor inicial v = 5.
b) Usar datos en punto flotante, y asignar el valor inicial v = 1.5.
c) Usar datos de doble precisión, y asignar el valor inicial v = 1.2 x 10^52.
d) Usar caracteres, y asignar el valor inicial v = 'A'.
*/

//A)
#include <stdio.h>

int main() {

    // Declaración de variables
    int v = 5;
    int *pv;

    // El puntero guarda la dirección de v
    pv = &v;

    // Mostrar los valores iniciales
    printf("*pv = %d, v = %d\n", *pv, v);

    // Cambiar el valor usando el puntero
    *pv = 0;

    // Mostrar los nuevos valores
    printf("*pv = %d, v = %d\n", *pv, v);

    return 0;
}

//B)
#include <stdio.h>

int main() {

    float v = 1.5;
    float *pv;

    pv = &v;

    printf("*pv = %.1f, v = %.1f\n", *pv, v);

    *pv = 0;

    printf("*pv = %.1f, v = %.1f\n", *pv, v);

    return 0;
}

//C)
#include <stdio.h>

int main() {

    double v = 1.2e52;
    double *pv;

    pv = &v;

    printf("*pv = %e, v = %e\n", *pv, v);

    *pv = 0;

    printf("*pv = %e, v = %e\n", *pv, v);

    return 0;
}

//D)
#include <stdio.h>

int main() {

    char v = 'A';
    char *pv;

    pv = &v;

    printf("*pv = %c, v = %c\n", *pv, v);

    *pv = 'B';

    printf("*pv = %c, v = %c\n", *pv, v);

    return 0;
}