// Ejercicio 40 - Impares Filtrados
#include <stdio.h>
#include "../Librerias/utils.h"

// Cantidad de numeros que se registran y maximo de posiciones impares.
#define TAM 50
#define MAX_IMPARES 25

// Intervalo que se deja afuera: los valores entre 25 y 30 inclusive.
#define LIMITE_INFERIOR 25
#define LIMITE_SUPERIOR 30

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

//Funcion encargada de indicar si el valor queda fuera del intervalo 25 a 30.
int fueraDelIntervalo(int valor) {
return valor < LIMITE_INFERIOR || valor > LIMITE_SUPERIOR;
}

//Funcion encargada de copiar los valores de las posiciones impares que no estan
//en el intervalo. Devuelve la cantidad de valores copiados.
int copiarImparesFiltrados(const int numeros[], int impares[], int tam) {
int i;
int cantidad = 0;

//Las posiciones se cuentan desde 1: las impares son la 1, 3, 5...
for (i = 0; i < tam; i++) {
    if ((i + 1) % 2 != 0 && fueraDelIntervalo(numeros[i])) {
        impares[cantidad] = numeros[i];
        cantidad++;
    }
}

return cantidad;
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

//Procedimiento encargado de mostrar un arreglo con su titulo.
void mostrarArreglo(const int numeros[], int tam, const char *titulo) {
int i;

printf("%s\n", titulo);

for (i = 0; i < tam; i++) {
    printf("%4d", numeros[i]);
}

printf("\n\n");
}

int main() {
int numeros[TAM];
int impares[MAX_IMPARES];
int cantidad;
int cantidadImpares;

limpiar();
mostrarBanner("Ejercicio Impares Filtrados - Enri");

printf("Ingrese %d numeros separados por ENTER:\n\n", TAM);
cantidad = pedirNumeros(numeros, TAM);

mostrarSeparador('-', 55);

if (cantidad == 0) {
    printf("No se ingreso ningun numero.\n");
}
else {
    mostrarArreglo(numeros, cantidad, "Numeros registrados:");

    cantidadImpares = copiarImparesFiltrados(numeros, impares, cantidad);
    ordenarDescendente(impares, cantidadImpares);

    printf("Se excluyen los valores entre %d y %d.\n\n", LIMITE_INFERIOR, LIMITE_SUPERIOR);
    mostrarArreglo(impares, cantidadImpares, "Posiciones impares filtradas en forma decreciente:");
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
