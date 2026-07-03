//Ejercicio 1:
/*Realizar un programa que ilustre la relación entre dos variables u y v, sus correspondientes direcciones
 y sus punteros asociados *pu y *pv.
pu es un puntero a u y pv es un puntero a v. Por ejemplo, al ejecutar este programa 
podrá producir la siguiente salida:
u = 3, &u = EF8E, pu = EF8E, *pu = 3
v = 3, &v = EF8C, pv = EF8C, *pv = 3
La variable u representa el valor 3 que debe especificarse en la sentencia de declaración. 
Al puntero pu se le asigna la dirección de u, a v 
se le asigna el valor *pu, y a pv se le asigna la dirección de v.

Además el programa debe tener los siguientes numerales:

a) Usar datos enteros, y asignar el valor inicial u = 3.
b) Usar datos en punto flotante, y asignar el valor inicial u = 0.3.
c) Usar datos en doble precisión, y asignar el valor inicial u = 0.3 × 10^45.
d) Usar caracteres, y asignar el valor inicial u = 'C'.*/

//A)
#include <stdio.h>

int main() {
    int u = 3;
    int v;
    int *pu, *pv;

    pu = &u;
    v = *pu;
    pv = &v;

    printf("u = %d, &u = %p, pu = %p, *pu = %d\n", u, (void*)&u, (void*)pu, *pu);
    printf("v = %d, &v = %p, pv = %p, *pv = %d\n", v, (void*)&v, (void*)pv, *pv);

    return 0;
}

//B)
#include <stdio.h>

int main() {
    float u = 0.3f;
    float v;
    float *pu, *pv;

    pu = &u;
    v = *pu;
    pv = &v;

    printf("u = %.2f, &u = %p, pu = %p, *pu = %.2f\n", u, (void*)&u, (void*)pu, *pu);
    printf("v = %.2f, &v = %p, pv = %p, *pv = %.2f\n", v, (void*)&v, (void*)pv, *pv);

    return 0;
}

//C)
#include <stdio.h>

int main() {
    double u = 0.3e45;
    double v;
    double *pu, *pv;

    pu = &u;
    v = *pu;
    pv = &v;

    printf("u = %e, &u = %p, pu = %p, *pu = %e\n", u, (void*)&u, (void*)pu, *pu);
    printf("v = %e, &v = %p, pv = %p, *pv = %e\n", v, (void*)&v, (void*)pv, *pv);

    return 0;
}

//D)
#include <stdio.h>

int main() {
    char u = 'C';
    char v;
    char *pu, *pv;

    pu = &u;
    v = *pu;
    pv = &v;

    printf("u = %c, &u = %p, pu = %p, *pu = %c\n", u, (void*)&u, (void*)pu, *pu);
    printf("v = %c, &v = %p, pv = %p, *pv = %c\n", v, (void*)&v, (void*)pv, *pv);

    return 0;
}
