// Ejercicio 44 - Suma de indices
#include <stdio.h>
#include "../Librerias/utils.h"

// Dimensiones maximas de la matriz.
#define MAX_FILAS 10
#define MAX_COLUMNAS 10

//Procedimiento encargado de cargar la matriz con la suma de fila y columna.
void cargarSumaIndices(int matriz[][MAX_COLUMNAS], int filas, int columnas) {
int i;
int j;

//Los indices se cuentan desde 1: la fila 1 con la columna 1 da 2.
for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
        matriz[i][j] = (i + 1) + (j + 1);
    }
}
}

//Procedimiento encargado de mostrar la matriz.
void mostrarMatriz(const int matriz[][MAX_COLUMNAS], int filas, int columnas) {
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
int matriz[MAX_FILAS][MAX_COLUMNAS];
int filas = -1;
int columnas = -1;

limpiar();
mostrarBanner("Ejercicio Suma de Indices - Enri");

printf("Filas (1 a %d): ", MAX_FILAS);
if (scanf("%d", &filas) != 1) {
    filas = -1;
}
limpiarBuffer();

printf("Columnas (1 a %d): ", MAX_COLUMNAS);
if (scanf("%d", &columnas) != 1) {
    columnas = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (filas < 1 || filas > MAX_FILAS || columnas < 1 || columnas > MAX_COLUMNAS) {
    printf("Las filas y las columnas deben estar entre 1 y %d.\n", MAX_FILAS);
}
else {
    cargarSumaIndices(matriz, filas, columnas);

    printf("Matriz de %d x %d con la suma de fila + columna:\n\n", filas, columnas);
    mostrarMatriz(matriz, filas, columnas);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
