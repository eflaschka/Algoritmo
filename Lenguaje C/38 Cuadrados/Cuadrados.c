// Ejercicio 38 - Cuadrados
#include <stdio.h>
#include "../Librerias/utils.h"

// Cantidad de numeros que se registran.
#define TAM 30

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

//Procedimiento encargado de mostrar el cuadrado de las posiciones pares.
void mostrarCuadradosPares(const int numeros[], int tam) {
int i;

printf("%10s %10s %12s\n", "Posicion", "Numero", "Cuadrado");
mostrarSeparador('-', 35);

//Las posiciones se cuentan desde 1: las pares son la 2, 4, 6...
for (i = 0; i < tam; i++) {
    if ((i + 1) % 2 == 0) {
        printf("%10d %10d %12lld\n", i + 1, numeros[i], (long long) numeros[i] * numeros[i]);
    }
}
}

int main() {
int numeros[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Cuadrados - Enri");

printf("Ingrese %d numeros separados por ENTER:\n\n", TAM);
cantidad = pedirNumeros(numeros, TAM);

mostrarSeparador('-', 55);

if (cantidad < 2) {
    printf("No se registraron posiciones pares.\n");
}
else {
    mostrarCuadradosPares(numeros, cantidad);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
