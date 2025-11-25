#define MAX_PRODUCTS 10
#define NAME_LEN 50

void ingresarDatos(char names[][NAME_LEN], double prices[], int n);
double calcularPrecioTotal(const double prices[], int n);
int indiceMasCaro(const double prices[], int n);
int indiceMasBarato(const double prices[], int n);
double precioPromedio(const double prices[], int n);
int buscarProducto(const char names[][NAME_LEN], const char buscar[], int n);
void mostrarProductos(const char names[][NAME_LEN], const double prices[], int n);