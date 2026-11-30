// Ejercicio 31 - Divisas
#include <stdio.h>
#include "../Librerias/utils.h"

// Cotizaciones de ejemplo: 1 dolar = 1000 pesos, 1 real = 180 pesos.
#define PESOS_POR_DOLAR 1000.0
#define PESOS_POR_REAL 180.0
#define REALES_POR_DOLAR (PESOS_POR_DOLAR / PESOS_POR_REAL)

//Funcion encargada de convertir pesos a dolares.
double pesosADolares(double pesos) {
return pesos / PESOS_POR_DOLAR;
}

//Funcion encargada de convertir dolares a pesos.
double dolaresAPesos(double dolares) {
return dolares * PESOS_POR_DOLAR;
}

//Funcion encargada de convertir pesos a reales.
double pesosAReales(double pesos) {
return pesos / PESOS_POR_REAL;
}

//Funcion encargada de convertir reales a pesos.
double realesAPesos(double reales) {
return reales * PESOS_POR_REAL;
}

//Funcion encargada de convertir dolares a reales.
double dolaresAReales(double dolares) {
return dolares * REALES_POR_DOLAR;
}

//Funcion encargada de convertir reales a dolares.
double realesADolares(double reales) {
return reales / REALES_POR_DOLAR;
}

//Procedimiento encargado de mostrar el menu.
void mostrarMenu(void) {
puts("1. Pesos a dolares");
puts("2. Dolares a pesos");
puts("3. Pesos a reales");
puts("4. Reales a pesos");
puts("5. Dolares a reales");
puts("6. Reales a dolares");
puts("0. Salir");
}

//Procedimiento encargado de mostrar el resultado de una conversion.
void mostrarConversion(const char *origen, const char *destino, double cantidad, double resultado) {
printf("%.2f %s = %.2f %s\n", cantidad, origen, resultado, destino);
}

//Procedimiento encargado de ejecutar la conversion elegida.
void convertirOpcion(int opcion, double cantidad) {
double resultado;

switch (opcion) {

    case 1:
        resultado = pesosADolares(cantidad);
        mostrarConversion("pesos", "dolares", cantidad, resultado);
        break;

    case 2:
        resultado = dolaresAPesos(cantidad);
        mostrarConversion("dolares", "pesos", cantidad, resultado);
        break;

    case 3:
        resultado = pesosAReales(cantidad);
        mostrarConversion("pesos", "reales", cantidad, resultado);
        break;

    case 4:
        resultado = realesAPesos(cantidad);
        mostrarConversion("reales", "pesos", cantidad, resultado);
        break;

    case 5:
        resultado = dolaresAReales(cantidad);
        mostrarConversion("dolares", "reales", cantidad, resultado);
        break;

    case 6:
        resultado = realesADolares(cantidad);
        mostrarConversion("reales", "dolares", cantidad, resultado);
        break;
}
}

int main() {
int opcion;
double cantidad;

do {
    limpiar();
    mostrarBanner("Ejercicio Divisas - Enri");
    printf("Cotizaciones: 1 USD = %.2f ARS | 1 BRL = %.2f ARS\n\n", PESOS_POR_DOLAR, PESOS_POR_REAL);
    mostrarMenu();

    printf("\nOpcion: ");
    if (scanf("%d", &opcion) != 1) {
        opcion = -1;
    }
    limpiarBuffer();

    mostrarSeparador('-', 55);

    if (opcion >= 1 && opcion <= 6) {
        printf("Cantidad: ");
        if (scanf("%lf", &cantidad) != 1) {
            cantidad = -1;
        }
        limpiarBuffer();

        if (cantidad < 0) {
            printf("La cantidad debe ser mayor o igual que cero.\n");
        }
        else {
            convertirOpcion(opcion, cantidad);
        }
    }
    else if (opcion == 0) {
        printf("Fin del programa.\n");
    }
    else {
        printf("Opcion incorrecta.\n");
    }

    mostrarSeparador('-', 55);

    if (opcion != 0) {
        pausar();
    }
} while (opcion != 0);

mostrarBanner("Gracias por utilizar mis algoritmos!");

pausar();

return 0;
}
