#include <stdio.h>
#include <string.h>
#include "inventario.h"

int main() {

    char names[MAX_PRODUCTS][NAME_LEN];
    double prices[MAX_PRODUCTS];
    int n;

    printf("¿Cuántos productos desea ingresar (1-%d)? ", MAX_PRODUCTS);
    scanf("%d", &n);

    ingresarDatos(names, prices, n);

    mostrarProductos(names, prices, n);

    double total = calcularPrecioTotal(prices, n);
    double promedio = precioPromedio(prices, n);

    int idxMax = indiceMasCaro(prices, n);
    int idxMin = indiceMasBarato(prices, n);

    printf("\nPrecio total: %.2f\n", total);
    printf("Producto más caro: %s (%.2f)\n", names[idxMax], prices[idxMax]);
    printf("Producto más barato: %s (%.2f)\n", names[idxMin], prices[idxMin]);
    printf("Precio promedio: %.2f\n", promedio);

    char buscar[NAME_LEN];
    while (1) { // para que el bucle sea infinito xdd
    printf("\nIngrese el nombre del producto a buscar (o SALIR para terminar): ");
    scanf("%49s", buscar);

    if (strcmp(buscar, "SALIR") == 0)
        break;

    int pos = buscarProducto(names, buscar, n);
    if (pos == -1)
        printf("No se encontró el producto.\n");
    else
        printf("Encontrado: %s cuesta %.2f\n", names[pos], prices[pos]);
}

printf("Fin del programa.\n");

    return 0;
}