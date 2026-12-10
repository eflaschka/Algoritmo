//Ejercicio 42 - Estadistica
#include <stdio.h>
#include <math.h>
#include "../Librerias/utils.h"

//Maxima cantidad de valores del vector.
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

//Funcion encargada de devolver el mayor valor del arreglo.
int mayor(const int numeros[], int tam) {
int i;
int mayorValor = numeros[0];

for (i = 1; i < tam; i++) {
    if (numeros[i] > mayorValor) {
        mayorValor = numeros[i];
    }
}

return mayorValor;
}

//Funcion encargada de devolver el menor valor del arreglo.
int menor(const int numeros[], int tam) {
int i;
int menorValor = numeros[0];

for (i = 1; i < tam; i++) {
    if (numeros[i] < menorValor) {
        menorValor = numeros[i];
    }
}

return menorValor;
}

//Funcion encargada de calcular la media de los valores.
double media(const int numeros[], int tam) {
int i;
int suma = 0;

for (i = 0; i < tam; i++) {
    suma += numeros[i];
}

return (double) suma / tam;
}

//Funcion encargada de calcular la desviacion tipica.
//Se usa la formula poblacional: raiz de la suma de los cuadrados
//de las diferencias con la media, dividida por la cantidad.
double desviacionTipica(const int numeros[], int tam) {
int i;
double promedio = media(numeros, tam);
double suma = 0;

for (i = 0; i < tam; i++) {
    suma += (numeros[i] - promedio) * (numeros[i] - promedio);
}

return sqrt(suma / tam);
}

int main() {
int numeros[TAM];
int cantidad;
int leidos;
double promedio;

limpiar();
mostrarBanner("Ejercicio Estadistica - Enri");

printf("Cantidad de valores (1 a %d): ", TAM);
if (scanf("%d", &cantidad) != 1) {
    cantidad = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (cantidad < 1 || cantidad > TAM) {
    printf("La cantidad debe estar entre 1 y %d.\n", TAM);
}
else {
    printf("\nIngrese los %d valores:\n\n", cantidad);
    leidos = pedirNumeros(numeros, cantidad);

    if (leidos == 0) {
        printf("No se ingreso ningun valor.\n");
    }
    else {
        promedio = media(numeros, leidos);

        printf("%14s %10d\n", "Maximo:", mayor(numeros, leidos));
        printf("%14s %10d\n", "Minimo:", menor(numeros, leidos));
        printf("%14s %10.2f\n", "Media:", promedio);
        printf("%14s %10.2f\n", "Desv. tipica:", desviacionTipica(numeros, leidos));
        printf("%14s %10d\n", "Cantidad:", leidos);
    }
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
