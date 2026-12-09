// Ejercicio 36 - Insercion
#include <stdio.h>
#include "../Librerias/utils.h"

// Capacidad maxima del arreglo.
#define TAM 20

//Procedimiento encargado de mostrar el menu.
void mostrarMenu(void) {
puts("1. Insertar un elemento");
puts("2. Mostrar el arreglo");
puts("0. Salir");
}

//Procedimiento encargado de mostrar el arreglo completo.
void mostrarArreglo(const int numeros[], int cantidad) {
int i;

printf("Arreglo (%d elementos):\n\n", cantidad);

for (i = 0; i < cantidad; i++) {
    printf("%4d", numeros[i]);
}

printf("\n");
}

//Funcion encargada de insertar un valor en la posicion indicada.
//Devuelve 1 si se pudo insertar y 0 si el arreglo esta lleno.
int insertarElemento(int numeros[], int *cantidad, int posicion, int valor) {
int i;

if (*cantidad >= TAM) {
    return 0;
}

//Se corren un lugar a la derecha los elementos desde el final hasta la posicion.
for (i = *cantidad; i >= posicion; i--) {
    numeros[i] = numeros[i - 1];
}

numeros[posicion - 1] = valor;
(*cantidad)++;

return 1;
}

int main() {
int numeros[TAM];
int cantidad = 0;
int opcion;
int posicion;
int valor;

do {
    limpiar();
    mostrarBanner("Ejercicio Insercion - Enri");
    mostrarMenu();

    printf("\nOpcion: ");
    if (scanf("%d", &opcion) != 1) {
        opcion = -1;
    }
    limpiarBuffer();

    mostrarSeparador('-', 55);

    if (opcion == 1) {
        if (cantidad >= TAM) {
            printf("El arreglo esta lleno, no se pueden insertar mas elementos.\n");
        }
        else {
            printf("Posicion (1 a %d): ", cantidad + 1);
            if (scanf("%d", &posicion) != 1) {
                posicion = -1;
            }
            limpiarBuffer();

            if (posicion < 1 || posicion > cantidad + 1) {
                printf("Posicion invalida. Debe estar entre 1 y %d.\n", cantidad + 1);
            }
            else {
                printf("Valor: ");
                if (scanf("%d", &valor) != 1) {
                    valor = 0;
                }
                limpiarBuffer();

                insertarElemento(numeros, &cantidad, posicion, valor);

                printf("\nSe inserto %d en la posicion %d.\n\n", valor, posicion);
                mostrarArreglo(numeros, cantidad);
            }
        }
    }
    else if (opcion == 2) {
        if (cantidad == 0) {
            printf("El arreglo esta vacio.\n");
        }
        else {
            mostrarArreglo(numeros, cantidad);
        }
    }
    else if (opcion != 0) {
        printf("Opcion incorrecta.\n");
    }

    mostrarSeparador('-', 55);

    if (opcion != 0) {
        pausar();
    }
} while (opcion != 0);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
