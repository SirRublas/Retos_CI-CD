#include <assert.h>
#include <stdio.h>


int suma(int a, int b);

int main(void) {
    // Caso 1: números positivos
    assert(suma(2, 3) == 5);

    // Caso 2: números negativos
    assert(suma(-2, -3) == -5);

    // Caso 3: mezcla positivo y negativo
    assert(suma(-2, 3) == 1);

    // Caso 4: con cero
    assert(suma(0, 5) == 5);

    printf("Todos los tests pasaron correctamente.\n");
    return 0;
}


