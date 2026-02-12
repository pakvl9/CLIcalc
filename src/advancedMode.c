#include "../include/advancedMode.h"
#include <stdio.h>
#include <math.h>

void advancedMode() {
    printf("Functions: m - abs, e - exp, q - sqrt, s - sin, c - cos \n");
    double num, res;
    char func;
    printf("num: ");
    scanf("%lf", &num);
    printf("func: ");
    scanf(" %c", &func);

    switch (func) {
        case 'm':
            if (num >= 0) res = num;
            else res = -1 * num;
            break;
        case 'e':
            double e = 2.718281828459045;
            res = pow(e, num);
            break;
        case 'q':
            res = pow(num, 0.5);
            break;
        case 's':
            res = sin(num);
            break;
        case 'c':
            res = cos(num);
            break;
        default:
            printf("Error: not exists function\n");
            advancedMode();
            break;
    }
    printf("%g %c = %g\n", num, func, res);
}