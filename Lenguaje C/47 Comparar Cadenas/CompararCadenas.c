// Ejercicio 47 - Comparar Cadenas
#include <stdio.h>
#include <string.h>
#include "../Librerias/utils.h"

// Longitud maxima de cada cadena.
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

//Procedimiento encargado de leer una cadena de forma segura con fgets.
void leerCadena(char cadena[], int tam, const char *mensaje) {
printf("%s", mensaje);

if (fgets(cadena, tam, stdin) == NULL) {
    cadena[0] = '\0';
}

quitarSaltoLinea(cadena);
}

int main() {
char primera[TAM];
char segunda[TAM];
int resultado;

limpiar();
mostrarBanner("Ejercicio Comparar Cadenas - Enri");

leerCadena(primera, TAM, "Primera cadena: ");
leerCadena(segunda, TAM, "Segunda cadena: ");

mostrarSeparador('-', 55);

//strcmp devuelve 0 si son iguales, un valor negativo si la primera es menor
//y un valor positivo si la primera es mayor. Distingue mayusculas de minusculas.
resultado = strcmp(primera, segunda);

printf("Primera: \"%s\"\n", primera);
printf("Segunda: \"%s\"\n", segunda);
printf("strcmp() devolvio: %d\n\n", resultado);

if (resultado == 0) {
    printf("Las cadenas son iguales.\n");
}
else if (resultado < 0) {
    printf("La primera cadena es menor que la segunda.\n");
}
else {
    printf("La primera cadena es mayor que la segunda.\n");
}

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
