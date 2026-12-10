// Ejercicio 48 - Concatenar
#include <stdio.h>
#include <string.h>
#include "../Librerias/utils.h"

// Longitud maxima del nombre y del apellido, y del texto final.
#define TAM 50
#define TAM_COMPLETO (TAM * 2 + 2)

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
char nombre[TAM];
char apellido[TAM];
char completo[TAM_COMPLETO];

limpiar();
mostrarBanner("Ejercicio Concatenar - Enri");

leerCadena(nombre, TAM, "Nombre: ");
leerCadena(apellido, TAM, "Apellido: ");

//Se copia el nombre y despues se le agrega un espacio y el apellido.
strcpy(completo, nombre);
strcat(completo, " ");
strcat(completo, apellido);

mostrarSeparador('-', 55);

printf("Nombre:   %s\n", nombre);
printf("Apellido: %s\n", apellido);
printf("\nNombre completo: %s\n", completo);

mostrarSeparador('-', 55);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
