#include <assert.h>
#include <stdio.h>


int suma(int a, int b);
int resta(int a, int b);
int multiplicacion(int a, int b);
int division(int a, int b);



void testSuma() {
    assert(suma(2, 3) == 5);
    assert(suma(-2, -3) == -5);
    assert(suma(-2, 3) == 1);
    assert(suma(0, 5) == 5);
    printf("Todas las sumas se han validado correctamente.\n");
}

void testResta() {
    assert(resta(5, 3) == 2);
    assert(resta(-2, -3) == 1);
    assert(resta(3, -2) == 5);
    assert(resta(0, 5) == -5);
    printf("Todas las restas se han validado correctamente.\n");
}

void testMultiplicacion() {
    assert(multiplicacion(2, 3) == 6);
    assert(multiplicacion(-2, 3) == -6);
    assert(multiplicacion(-2, -3) == 6);
    assert(multiplicacion(0, 5) == 0);
    printf("Todas las multiplicaciones se han validado correctamente.\n");
}

void testDivision() {
    assert(division(6, 3) == 2);
    assert(division(-6, 3) == -2);
    assert(division(-6, -3) == 2);
    assert(division(5, 0) == 0);
    printf("Todas las divisiones se han validado correctamente.\n");
}


int main(void) {
    testSuma();
    testResta();
    testDivision();
    testMultiplicacion();

    printf("Todos los tests pasaron correctamente.\n");
    return 0;
}