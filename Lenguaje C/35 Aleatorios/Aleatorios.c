// Ejercicio 35 - Aleatorios
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../Librerias/utils.h"

// Cantidad de numeros que se generan.
#define TAM 10

// Rango de los numeros aleatorios.
#define MINIMO 1
#define MAXIMO 100

//Procedimiento encargado de generar los numeros aleatorios.
void generarAleatorios(int numeros[], int tam) {
int i;

srand((unsigned) time(NULL));

for (i = 0; i < tam; i++) {
    numeros[i] = MINIMO + rand() % (MAXIMO - MINIMO + 1);
}
}

//Procedimiento encargado de copiar un arreglo en otro.
void copiarArreglo(const int origen[], int destino[], int tam) {
int i;

for (i = 0; i < tam; i++) {
    destino[i] = origen[i];
}
}

//Procedimiento encargado de mostrar un arreglo con su titulo.
void mostrarArreglo(const int numeros[], int tam, const char *titulo) {
int i;

printf("%s\n", titulo);

for (i = 0; i < tam; i++) {
    printf("%4d", numeros[i]);
}

printf("\n\n");
}

//Procedimiento encargado de ordenar el arreglo de menor a mayor.
void ordenarAscendente(int numeros[], int tam) {
int i;
int j;
int auxiliar;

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

//Procedimiento encargado de ordenar el arreglo de mayor a menor.
void ordenarDescendente(int numeros[], int tam) {
int i;
int j;
int auxiliar;

for (i = 0; i < tam - 1; i++) {
    for (j = i + 1; j < tam; j++) {
        if (numeros[j] > numeros[i]) {
            auxiliar = numeros[i];
            numeros[i] = numeros[j];
            numeros[j] = auxiliar;
        }
    }
}
}

int main() {
int numeros[TAM];
int ascendentes[TAM];
int descendentes[TAM];

limpiar();
mostrarBanner("Ejercicio Aleatorios - Enri");

generarAleatorios(numeros, TAM);
mostrarArreglo(numeros, TAM, "Numeros generados:");

copiarArreglo(numeros, ascendentes, TAM);
copiarArreglo(numeros, descendentes, TAM);

ordenarAscendente(ascendentes, TAM);
ordenarDescendente(descendentes, TAM);

mostrarArreglo(ascendentes, TAM, "Orden ascendente:");
mostrarArreglo(descendentes, TAM, "Orden descendente:");

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
