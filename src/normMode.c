#include "../include/normMode.h"
#include <stdio.h>
#include <math.h>

void normMode() {
    double num1, num2, res;
    char op;

    printf("num1: ");
    scanf("%lf", &num1);
    printf("op: ");
    scanf(" %c", &op);
    printf("num2: ");
    scanf("%lf", &num2);
    switch (op) {
        case '+':
            res = num1 + num2;
            break;
        case '-':
            res = num1 - num2;
            break;
        case '*':
            res = num1 * num2;
            break;
        case '/':
            res = num1 / num2;
            break;
        case '%':
            res = fmod(num1, num2);
            break;
        default:
            printf("Error: not exists operator\n");
            normMode();
            break;
    }
    printf("%g %c %g = %g\n", num1, op, num2, res);
}