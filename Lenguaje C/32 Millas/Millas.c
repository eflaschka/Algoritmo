// Ejercicio 32 - Millas
#include <stdio.h>
#include "../Librerias/utils.h"

// Un kilometro equivale a 0.621371 millas.
#define MILLAS_POR_KILOMETRO 0.621371

//Funcion encargada de convertir kilometros a millas.
double kilometrosAMillas(double kilometros) {
return kilometros * MILLAS_POR_KILOMETRO;
}

//Procedimiento encargado de mostrar la leyenda con el resultado.
void mostrarLeyenda(double kilometros, double millas) {
mostrarSeparador('=', 55);
printf("  LEYENDA DE CONVERSION\n\n");
printf("  1 kilometro = %.6f millas\n", MILLAS_POR_KILOMETRO);
printf("  %.2f kilometros = %.2f millas\n", kilometros, millas);
mostrarSeparador('=', 55);
}

int main() {
double kilometros = -1;
double millas;

limpiar();
mostrarBanner("Ejercicio Millas - Enri");

printf("Kilometros a convertir: ");
if (scanf("%lf", &kilometros) != 1) {
    kilometros = -1;
}
limpiarBuffer();

mostrarSeparador('-', 55);

if (kilometros < 0) {
    printf("La distancia debe ser mayor o igual que cero.\n");
}
else {
    millas = kilometrosAMillas(kilometros);
    mostrarLeyenda(kilometros, millas);
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
