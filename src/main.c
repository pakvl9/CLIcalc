#include <stdio.h>
#include <math.h>
#include "../include/normMode.h"
#include "../include/advancedMode.h"

int main() {
    printf("Norm: 0\nAdvanced: 1\n");
    short mode;
    do {
        printf("mode: ");
        scanf("%d", &mode);
        if (mode != 0 && mode != 1) {
            printf("Error: not exists mode\n");
        }
    } while (mode != 0 && mode != 1);
    
    if (mode == 0) {
        normMode();
    }
    else {
        advancedMode();
    }
}

