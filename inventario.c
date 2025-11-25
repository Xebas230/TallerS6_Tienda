#include <stdio.h>
#include <string.h>
#include "inventario.h"

void ingresarDatos(char names[][NAME_LEN], double prices[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Producto %d - nombre: ", i + 1);
        scanf("%49s", names[i]);

        printf("Producto %d - precio: ", i + 1);
        scanf("%lf", &prices[i]);
    }
}

double calcularPrecioTotal(const double prices[], int n) {
    double total = 0.0;
    for (int i = 0; i < n; i++) total += prices[i];
    return total;
}

int indiceMasCaro(const double prices[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (prices[i] > prices[idx]) idx = i;
    }
    return idx;
}

int indiceMasBarato(const double prices[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (prices[i] < prices[idx]) idx = i;
    }
    return idx;
}

double precioPromedio(const double prices[], int n) {
    return calcularPrecioTotal(prices, n) / n;
}

int buscarProducto(const char names[][NAME_LEN], const char buscar[], int n) {
    for (int i = 0; i < n; i++) {
        if (strcmp(names[i], buscar) == 0) return i;
    }
    return -1;
}

void mostrarProductos(const char names[][NAME_LEN], const double prices[], int n) {
    printf("\nLista de productos:\n");
    for (int i = 0; i < n; i++) {
        printf("%2d) %s - $%.2f\n", i + 1, names[i], prices[i]);
    }
}