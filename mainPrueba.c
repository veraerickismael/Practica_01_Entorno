#include <stdio.h>

int main() {
    int entero = 42;
    float decimal = 3.14f;
    char letra = 'A';
    char nombre[] = "Programacion";

    printf("Entero: %d\n", entero);
    printf("Decimal: %.2f\n", decimal);
    printf("Letra: %c\n", letra);
    printf("Nombre: %s\n", nombre);
    return 0;
}