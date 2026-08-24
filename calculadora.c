#include "calculadora.h"

double sumar(double a, double b) {
    return a + b;
}

double restar(double a, double b) {
    return a - b;
}

double multiplicar(double a, double b) {
    return a * b;
}

double dividir(double a, double b, int *error) {
    if (b == 0) {
        *error = 1; 
        return 0;
    }
    *error = 0; 
    return a / b;
}
