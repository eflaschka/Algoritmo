// Ejercicio 43 - Buscar clave
#include <stdio.h>
#include "../Librerias/utils.h"

// Maxima cantidad de posiciones del arreglo.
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

//Funcion encargada de buscar la clave en el arreglo.
//Devuelve la posicion (desde 1) o -1 si no existe.
int buscarClave(const int numeros[], int tam, int clave) {
int i = 0;

//El bucle termina apenas se encuentra la clave.
while (i < tam && numeros[i] != clave) {
    i++;
}

if (i < tam) {
    return i + 1;
}

return -1;
}

int main() {
int numeros[TAM];
int cantidad;
int clave;
int posicion;

limpiar();
mostrarBanner("Ejercicio Buscar Clave - Enri");

printf("Cantidad de posiciones (1 a %d): ", TAM);
if (scanf("%d", &cantidad) != 1) {
    cantidad = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (cantidad < 1 || cantidad > TAM) {
    printf("La cantidad debe estar entre 1 y %d.\n", TAM);
}
else {
    printf("\nIngrese los %d numeros:\n\n", cantidad);
    cantidad = pedirNumeros(numeros, cantidad);

    if (cantidad == 0) {
        printf("No se ingreso ningun numero.\n");
    }
    else {
        printf("\nClave a buscar: ");
        if (scanf("%d", &clave) != 1) {
            clave = 0;
        }
        limpiarBuffer();

        posicion = buscarClave(numeros, cantidad, clave);

        if (posicion == -1) {
            printf("\nLa clave %d no existe en el arreglo.\n", clave);
        }
        else {
            printf("\nLa clave %d existe en la posicion %d.\n", clave, posicion);
        }
    }
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
