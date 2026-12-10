// Ejercicio 45 - Suma de matrices
#include <stdio.h>
#include "../Librerias/utils.h"

// Dimensiones maximas de las matrices.
#define MAX 10

//Procedimiento encargado de pedir los valores de una matriz.
void pedirMatriz(int matriz[][MAX], int filas, int columnas, const char *nombre) {
int i;
int j;

printf("\nMatriz %s:\n", nombre);

for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
        printf("  [%d][%d]: ", i + 1, j + 1);

        if (scanf("%d", &matriz[i][j]) != 1) {
            matriz[i][j] = 0;
        }
        limpiarBuffer();
    }
}
}

//Procedimiento encargado de sumar dos matrices.
void sumarMatrices(const int a[][MAX], const int b[][MAX], int suma[][MAX], int filas, int columnas) {
int i;
int j;

for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
        suma[i][j] = a[i][j] + b[i][j];
    }
}
}

//Procedimiento encargado de mostrar una matriz.
void mostrarMatriz(const int matriz[][MAX], int filas, int columnas) {
int i;
int j;

for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
        printf("%5d", matriz[i][j]);
    }

    printf("\n");
}
}

int main() {
int a[MAX][MAX];
int b[MAX][MAX];
int suma[MAX][MAX];
int filas = -1;
int columnas = -1;

limpiar();
mostrarBanner("Ejercicio Suma de Matrices - Enri");

printf("Filas (1 a %d): ", MAX);
if (scanf("%d", &filas) != 1) {
    filas = -1;
}
limpiarBuffer();

printf("Columnas (1 a %d): ", MAX);
if (scanf("%d", &columnas) != 1) {
    columnas = -1;
}
limpiarBuffer();

if (filas < 1 || filas > MAX || columnas < 1 || columnas > MAX) {
    mostrarSeparador('-', 55);
    printf("Las filas y las columnas deben estar entre 1 y %d.\n", MAX);
}
else {
    pedirMatriz(a, filas, columnas, "A");
    pedirMatriz(b, filas, columnas, "B");

    sumarMatrices(a, b, suma, filas, columnas);

    mostrarSeparador('-', 55);

    printf("Matriz A:\n\n");
    mostrarMatriz(a, filas, columnas);

    printf("\nMatriz B:\n\n");
    mostrarMatriz(b, filas, columnas);

    printf("\nA + B:\n\n");
    mostrarMatriz(suma, filas, columnas);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
