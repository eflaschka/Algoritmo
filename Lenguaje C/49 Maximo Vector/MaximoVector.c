// Ejercicio 49 - Maximo Vector
#include <stdio.h>
#include "../Librerias/utils.h"

// Maxima cantidad de elementos del arreglo.
#define TAM 50

//Procedimiento encargado de pedir los numeros y guardarlos en el arreglo.
//Devuelve la cantidad de numeros que se pudieron leer.
int pedirNumeros(int numeros[], int tam) {
int i;
int leido;

for (i = 0; i < tam; i++) {
    printf("Numero %d: ", i + 1);
    leido = scanf("%d", &numeros[i]);

    //Si se termino la entrada, se corta la carga.
    if (leido == EOF) {
        return i;
    }

    if (leido != 1) {
        printf("Entrada invalida, se repite la posicion %d.\n", i + 1);
        limpiarBuffer();
        i--;
        continue;
    }

    limpiarBuffer();
}

return tam;
}

//Funcion encargada de devolver el maximo de los primeros n elementos.
int maximoHasta(const int numeros[], int n) {
int i;
int mayor = numeros[0];

for (i = 1; i < n; i++) {
    if (numeros[i] > mayor) {
        mayor = numeros[i];
    }
}

return mayor;
}

int main() {
int numeros[TAM];
int cantidad;
int n = -1;

limpiar();
mostrarBanner("Ejercicio Maximo Vector - Enri");

printf("Cantidad de elementos (1 a %d): ", TAM);
if (scanf("%d", &cantidad) != 1) {
    cantidad = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (cantidad < 1 || cantidad > TAM) {
    printf("La cantidad debe estar entre 1 y %d.\n", TAM);
}
else {
    printf("\nIngrese los %d numeros:\n\n", cantidad);
    cantidad = pedirNumeros(numeros, cantidad);

    if (cantidad == 0) {
        printf("No se ingreso ningun numero.\n");
    }
    else {
        printf("\nPrimeros cuantos elementos (1 a %d): ", cantidad);
        if (scanf("%d", &n) != 1) {
            n = -1;
        }
        limpiarBuffer();

        if (n < 1 || n > cantidad) {
            printf("La cantidad debe estar entre 1 y %d.\n", cantidad);
        }
        else {
            printf("\nEl maximo de los primeros %d elementos es %d.\n", n, maximoHasta(numeros, n));
        }
    }
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
