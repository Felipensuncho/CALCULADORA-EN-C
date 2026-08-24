#include <stdio.h>
#include "calculadora.h"

int main(void) {
    int opcion;
    double num1, num2, resultado;
    int errorDivision;

    printf("===== CALCULADORA EN C =====\n");
    printf("1. Sumar\n");
    printf("2. Restar\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("Elige una opcion (1-4): ");
    scanf("%d", &opcion);
 
    printf("Ingresa el primer numero: ");
    scanf("%lf", &num1);

    printf("Ingresa el segundo numero: ");
    scanf("%lf", &num2);

    switch (opcion) {
        case 1:
            resultado = sumar(num1, num2);
            printf("Resultado: %.2f + %.2f = %.2f\n", num1, num2, resultado);
            break;

        case 2:
            resultado = restar(num1, num2);
            printf("Resultado: %.2f - %.2f = %.2f\n", num1, num2, resultado);
            break;

        case 3:
            resultado = multiplicar(num1, num2);
            printf("Resultado: %.2f * %.2f = %.2f\n", num1, num2, resultado);
            break;

        case 4:
            resultado = dividir(num1, num2, &errorDivision);
            if (errorDivision) {
                printf("Error: no se puede dividir entre 0.\n");
            } else {
                printf("Resultado: %.2f / %.2f = %.2f\n", num1, num2, resultado);
            }
            break;

        default:
            printf("Opcion invalida.\n");
    }

    return 0; 
}
