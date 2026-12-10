// Ejercicio 46 - Cadenas
#include <stdio.h>
#include "../Librerias/utils.h"

// Longitud maxima de la cadena.
#define TAM 100

//Procedimiento encargado de quitar el salto de linea que agrega fgets.
void quitarSaltoLinea(char cadena[]) {
int i = 0;

while (cadena[i] != '\0' && cadena[i] != '\n') {
    i++;
}

if (cadena[i] == '\n') {
    cadena[i] = '\0';
}
}

//Funcion encargada de calcular la longitud de la cadena.
int longitud(const char cadena[]) {
int i = 0;

while (cadena[i] != '\0') {
    i++;
}

return i;
}

//Procedimiento encargado de mostrar la cadena rebatida (al reves).
void mostrarRebatida(const char cadena[], int largo) {
int i;

for (i = largo - 1; i >= 0; i--) {
    putchar(cadena[i]);
}

printf("\n");
}

int main() {
char cadena[TAM];
int largo;

limpiar();
mostrarBanner("Ejercicio Cadenas - Enri");

printf("Ingrese una cadena: ");
if (fgets(cadena, TAM, stdin) == NULL) {
    cadena[0] = '\0';
}
quitarSaltoLinea(cadena);

largo = longitud(cadena);

mostrarSeparador('-', 55);

printf("Cadena normal:   %s\n", cadena);
printf("Cadena rebatida: ");
mostrarRebatida(cadena, largo);

printf("Longitud:        %d caracteres\n", largo);

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
