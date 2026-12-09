// Ejercicio 37 - Alumnos
#include <stdio.h>
#include <string.h>
#include "../Librerias/utils.h"

// Cantidad maxima de alumnos y largo maximo del nombre.
#define TAM 10
#define LARGO_NOMBRE 30

//Procedimiento encargado de pedir los datos de los alumnos.
//Devuelve la cantidad de alumnos que se pudieron leer.
int pedirAlumnos(char nombres[][LARGO_NOMBRE], double promedios[], int tam) {
int i;
int leido;

for (i = 0; i < tam; i++) {
    printf("Nombre del alumno %d: ", i + 1);
    leido = scanf("%29s", nombres[i]);

    //Si se termino la entrada, se corta la carga.
    if (leido == EOF) {
        return i;
    }

    printf("Promedio (0 a 10): ");
    leido = scanf("%lf", &promedios[i]);

    if (leido == EOF) {
        return i;
    }

    if (leido != 1) {
        promedios[i] = -1;
    }
    limpiarBuffer();

    while (promedios[i] < 0 || promedios[i] > 10) {
        printf("Promedio invalido. Ingrese un valor entre 0 y 10: ");

        leido = scanf("%lf", &promedios[i]);

        if (leido == EOF) {
            return i;
        }

        if (leido != 1) {
            promedios[i] = -1;
        }
        limpiarBuffer();
    }
}

return tam;
}

//Procedimiento encargado de ordenar los alumnos por promedio de mayor a menor.
void ordenarPorPromedio(char nombres[][LARGO_NOMBRE], double promedios[], int tam) {
int i;
int j;
double auxiliarPromedio;
char auxiliarNombre[LARGO_NOMBRE];

for (i = 0; i < tam - 1; i++) {
    for (j = i + 1; j < tam; j++) {
        if (promedios[j] > promedios[i]) {
            //Se intercambian los promedios y tambien los nombres.
            auxiliarPromedio = promedios[i];
            promedios[i] = promedios[j];
            promedios[j] = auxiliarPromedio;

            strcpy(auxiliarNombre, nombres[i]);
            strcpy(nombres[i], nombres[j]);
            strcpy(nombres[j], auxiliarNombre);
        }
    }
}
}

//Procedimiento encargado de mostrar la tabla de alumnos ordenada.
void mostrarAlumnos(const char nombres[][LARGO_NOMBRE], const double promedios[], int tam) {
int i;

printf("%-25s %8s\n", "Alumno", "Promedio");
mostrarSeparador('-', 35);

for (i = 0; i < tam; i++) {
    printf("%-25s %8.2f\n", nombres[i], promedios[i]);
}
}

int main() {
char nombres[TAM][LARGO_NOMBRE];
double promedios[TAM];
int cantidad;

limpiar();
mostrarBanner("Ejercicio Alumnos - Enri");

printf("Ingrese %d alumnos:\n\n", TAM);
cantidad = pedirAlumnos(nombres, promedios, TAM);

mostrarSeparador('-', 55);

if (cantidad == 0) {
    printf("No se ingreso ningun alumno.\n");
}
else {
    ordenarPorPromedio(nombres, promedios, cantidad);

    printf("Alumnos ordenados por mayor promedio:\n\n");
    mostrarAlumnos(nombres, promedios, cantidad);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
