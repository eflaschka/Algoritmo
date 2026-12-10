// Ejercicio 41 - Multiplos de 5
#include <stdio.h>
#include "../Librerias/utils.h"

// Cantidad de numeros que se registran.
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

//Funcion encargada de indicar si un numero es multiplo de 5.
int esMultiploDeCinco(int numero) {
return numero % 5 == 0;
}

//Procedimiento encargado de mostrar los multiplos de 5 con su posicion.
void mostrarMultiplos(const int numeros[], int tam) {
int i;
int cantidad = 0;

printf("%10s %10s\n", "Posicion", "Numero");
mostrarSeparador('-', 25);

for (i = 0; i < tam; i++) {
    if (esMultiploDeCinco(numeros[i])) {
        printf("%10d %10d\n", i + 1, numeros[i]);
        cantidad++;
    }
}

printf("\nSe encontraron %d multiplos de 5.\n", cantidad);
}

int main() {
int numeros[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Multiplos de 5 - Enri");

printf("Ingrese %d numeros separados por ENTER:\n\n", TAM);
cantidad = pedirNumeros(numeros, TAM);

mostrarSeparador('-', 55);

if (cantidad == 0) {
    printf("No se ingreso ningun numero.\n");
}
else {
    mostrarMultiplos(numeros, cantidad);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
