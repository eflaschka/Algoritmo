//Ejercicio 51 - Suma y Maximo
#include <stdio.h>
#include "../Librerias/utils.h"

//Cantidad de numeros que se registran.
#define TAM 10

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

//Funcion encargada de calcular la suma de los elementos.
int sumaArreglo(const int numeros[], int tam) {
int i;
int suma = 0;

for (i = 0; i < tam; i++) {
    suma += numeros[i];
}

return suma;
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

int main() {
int numeros[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Suma y Maximo - Enri");

printf("Ingrese %d numeros enteros:\n\n", TAM);
cantidad = pedirNumeros(numeros, TAM);

mostrarSeparador('-', 55);

if (cantidad == 0) {
    printf("No se ingreso ningun numero.\n");
}
else {
    printf("Suma:   %d\n", sumaArreglo(numeros, cantidad));
    printf("Maximo: %d\n", mayor(numeros, cantidad));
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
