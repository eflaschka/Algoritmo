// Ejercicio 34 - Edades
#include <stdio.h>
#include "../Librerias/utils.h"

// Cantidad de edades que se van a pedir.
#define TAM 10
#define EDAD_MINIMA 0
#define EDAD_MAXIMA 120

//Procedimiento encargado de pedir las edades y guardarlas en el arreglo.
//Devuelve la cantidad de edades que se pudieron leer.
int pedirEdades(int edades[], int tam) {
int i;
int edad;
int leido;

for (i = 0; i < tam; i++) {
    printf("Edad %d: ", i + 1);

    leido = scanf("%d", &edad);

    //Si se termino la entrada, se corta la carga.
    if (leido == EOF) {
        return i;
    }

    if (leido != 1) {
        edad = -1;
    }
    limpiarBuffer();

    while (edad < EDAD_MINIMA || edad > EDAD_MAXIMA) {
        printf("Edad invalida. Ingrese un valor entre %d y %d: ", EDAD_MINIMA, EDAD_MAXIMA);

        leido = scanf("%d", &edad);

        if (leido == EOF) {
            return i;
        }

        if (leido != 1) {
            edad = -1;
        }
        limpiarBuffer();
    }

    edades[i] = edad;
}

return tam;
}

//Procedimiento encargado de mostrar el arreglo en orden inverso.
void mostrarInverso(const int edades[], int tam) {
int i;

for (i = tam - 1; i >= 0; i--) {
    printf("Edad %d: %d\n", i + 1, edades[i]);
}
}

int main() {
int edades[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Edades - Enri");

printf("Ingrese %d edades:\n\n", TAM);
cantidad = pedirEdades(edades, TAM);

mostrarSeparador('-', 55);

if (cantidad == 0) {
    printf("No se ingreso ninguna edad.\n");
}
else {
    printf("Edades en orden inverso al ingresado:\n\n");
    mostrarInverso(edades, cantidad);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
