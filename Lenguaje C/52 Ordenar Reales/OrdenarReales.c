// Ejercicio 52 - Ordenar Reales
#include <stdio.h>
#include "../Librerias/utils.h"

// Maxima cantidad de numeros reales.
#define TAM 50

//Procedimiento encargado de pedir los numeros reales y guardarlos en el arreglo.
//Devuelve la cantidad de numeros que se pudieron leer.
int pedirReales(double numeros[], int tam) {
int i;
int leido;

for (i = 0; i < tam; i++) {
    printf("Numero %d: ", i + 1);
    leido = scanf("%lf", &numeros[i]);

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

//Procedimiento encargado de ordenar el arreglo de menor a mayor.
void ordenarAscendente(double numeros[], int tam) {
int i;
int j;
double auxiliar;

for (i = 0; i < tam - 1; i++) {
    for (j = i + 1; j < tam; j++) {
        if (numeros[j] < numeros[i]) {
            auxiliar = numeros[i];
            numeros[i] = numeros[j];
            numeros[j] = auxiliar;
        }
    }
}
}

//Procedimiento encargado de mostrar un arreglo con su titulo.
void mostrarArreglo(const double numeros[], int tam, const char *titulo) {
int i;

printf("%s\n", titulo);

for (i = 0; i < tam; i++) {
    printf("%8.2f", numeros[i]);
}

printf("\n\n");
}

int main() {
double numeros[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Ordenar Reales - Enri");

printf("Cantidad de numeros (1 a %d): ", TAM);
if (scanf("%d", &cantidad) != 1) {
    cantidad = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (cantidad < 1 || cantidad > TAM) {
    printf("La cantidad debe estar entre 1 y %d.\n", TAM);
}
else {
    printf("\nIngrese los %d numeros reales:\n\n", cantidad);
    cantidad = pedirReales(numeros, cantidad);

    if (cantidad == 0) {
        printf("No se ingreso ningun numero.\n");
    }
    else {
        mostrarArreglo(numeros, cantidad, "Lista original:");

        ordenarAscendente(numeros, cantidad);

        mostrarArreglo(numeros, cantidad, "Lista ordenada de menor a mayor:");
    }
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
