#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = malloc(2 * sizeof(double));

    ans[0] = celsius + 273.15;         // Kelvin
    ans[1] = celsius * 1.80 + 32.00;   // Fahrenheit

    *returnSize = 2;
    return ans;
}