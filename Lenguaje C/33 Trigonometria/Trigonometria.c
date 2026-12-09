// Ejercicio 33 - Trigonometria
#include <stdio.h>
#include <math.h>
#include "../Librerias/utils.h"

// Valor de PI con precision de double.
#define PI 3.14159265358979323846

// Maxima cantidad de angulos: de 0 a 360 con paso 1.
#define MAX_ANGULOS 361

//Funcion encargada de convertir grados a radianes.
double gradosARadianes(int grados) {
return grados * PI / 180.0;
}

//Procedimiento encargado de cargar el arreglo de angulos.
void cargarAngulos(int angulos[], int *cantidad, int paso) {
int grados = 0;

*cantidad = 0;

while (grados <= 360) {
    angulos[*cantidad] = grados;
    (*cantidad)++;
    grados += paso;
}
}

//Procedimiento encargado de calcular seno, coseno y tangente de cada angulo.
void calcularFunciones(const int angulos[], double senos[], double cosenos[], double tangentes[], int cantidad) {
int i;
double radianes;

for (i = 0; i < cantidad; i++) {
    radianes = gradosARadianes(angulos[i]);

    senos[i] = sin(radianes);
    cosenos[i] = cos(radianes);
    tangentes[i] = tan(radianes);
}
}

//Funcion encargada de evitar que se muestre el cero negativo (-0.0000).
double evitarCeroNegativo(double valor) {
if (fabs(valor) < 1e-9) {
    return 0.0;
}

return valor;
}

//Procedimiento encargado de mostrar la tabla de funciones trigonometricas.
void mostrarTabla(const int angulos[], const double senos[], const double cosenos[], const double tangentes[], int cantidad) {
int i;

printf("%7s %10s %10s %12s\n", "Grados", "Seno", "Coseno", "Tangente");
mostrarSeparador('-', 43);

for (i = 0; i < cantidad; i++) {
    printf("%7d %10.4f %10.4f", angulos[i], evitarCeroNegativo(senos[i]), evitarCeroNegativo(cosenos[i]));

    //En 90 y 270 grados la tangente no esta definida.
    if (fabs(cosenos[i]) < 1e-9) {
        printf(" %12s\n", "indefinida");
    }
    else {
        printf(" %12.4f\n", evitarCeroNegativo(tangentes[i]));
    }
}
}

int main() {
int angulos[MAX_ANGULOS];
double senos[MAX_ANGULOS];
double cosenos[MAX_ANGULOS];
double tangentes[MAX_ANGULOS];
int cantidad;
int paso = -1;

limpiar();
mostrarBanner("Ejercicio Trigonometria - Enri");

printf("Paso entre angulos en grados (1 a 90): ");
if (scanf("%d", &paso) != 1) {
    paso = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (paso < 1 || paso > 90) {
    printf("El paso debe estar entre 1 y 90 grados.\n");
}
else {
    cargarAngulos(angulos, &cantidad, paso);
    calcularFunciones(angulos, senos, cosenos, tangentes, cantidad);

    printf("Angulos de 0 a 360 con paso %d\n\n", paso);
    mostrarTabla(angulos, senos, cosenos, tangentes, cantidad);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
