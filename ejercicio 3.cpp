#include <stdio.h>

int main() {

    // Ejercicio 3:
    /* Escribir un programa que ejecute con una sola sentencia
       lo indicado en cada literal.
       Suponiendo que han sido declaradas las variables enteras largas
       valor1 y valor2, y que valor1 se inicialice a 200000. */

    long valor1 = 200000, valor2;
    long *Ptr;

    // a) Declarar la variable Ptr que sea un puntero a una variable tipo long
    // (Ya está declarado arriba)

    // b) Asignar la dirección de la variable valor1 a la variable puntero Ptr
    Ptr = &valor1;

    // c) Imprimir el valor de la variable apuntada por Ptr
    printf("Valor apuntado por Ptr: %ld\n", *Ptr);

    // d) Asignar el valor de la variable apuntada por Ptr a la variable valor2
    valor2 = *Ptr;

    // e) Imprimir el valor de valor2
    printf("Valor de valor2: %ld\n", valor2);

    // f) Imprimir la dirección de valor1
    printf("Direccion de valor1: %p\n", &valor1);

    // g) Imprimir la dirección almacenada en Ptr
    printf("Direccion almacenada en Ptr: %p\n", Ptr);

    return 0;
}