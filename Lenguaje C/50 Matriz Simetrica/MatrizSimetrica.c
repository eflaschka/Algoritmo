// Ejercicio 50 - Matriz Simetrica
#include <stdio.h>
#include "../Librerias/utils.h"

// Dimension maxima de la matriz.
#define MAX 10

//Procedimiento encargado de pedir los valores de la matriz.
void pedirMatriz(int matriz[][MAX], int n) {
int i;
int j;

for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
        printf("  [%d][%d]: ", i + 1, j + 1);

        if (scanf("%d", &matriz[i][j]) != 1) {
            matriz[i][j] = 0;
        }
        limpiarBuffer();
    }
}
}

//Funcion encargada de indicar si la matriz es simetrica respecto de la diagonal principal.
//Devuelve 1 si es simetrica y 0 si no lo es.
int esSimetrica(const int matriz[][MAX], int n) {
int i;
int j;

//Solo se compara la parte de arriba de la diagonal con la de abajo.
for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
        if (matriz[i][j] != matriz[j][i]) {
            return 0;
        }
    }
}

return 1;
}

//Procedimiento encargado de mostrar la matriz.
void mostrarMatriz(const int matriz[][MAX], int n) {
int i;
int j;

for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
        printf("%5d", matriz[i][j]);
    }

    printf("\n");
}
}

int main() {
int matriz[MAX][MAX];
int n = -1;

limpiar();
mostrarBanner("Ejercicio Matriz Simetrica - Enri");

printf("Orden de la matriz cuadrada (1 a %d): ", MAX);
if (scanf("%d", &n) != 1) {
    n = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (n < 1 || n > MAX) {
    printf("El orden debe estar entre 1 y %d.\n", MAX);
}
else {
    printf("Ingrese los %d valores, fila por fila:\n\n", n * n);
    pedirMatriz(matriz, n);

    mostrarSeparador('-', 55);

    printf("Matriz:\n\n");
    mostrarMatriz(matriz, n);

    printf("\n");
    if (esSimetrica(matriz, n)) {
        printf("La matriz es simetrica respecto de la diagonal principal.\n");
    }
    else {
        printf("La matriz no es simetrica respecto de la diagonal principal.\n");
    }
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
