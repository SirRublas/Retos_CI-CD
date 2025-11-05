#include <stdio.h>

int suma(int a, int b) {
    return a + b;
}

int resta(int a, int b){
    return a - b;
}

int multiplicacion(int a, int b){
    return a * b;
}
int division(int a, int b){
    if (b != 0) {
        return a / b;
    } else { 
        return 0;
        printf("Error, no se puede dividir por 0");
    }
}

