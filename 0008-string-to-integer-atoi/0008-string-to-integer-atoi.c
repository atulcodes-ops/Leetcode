#include <limits.h>

int myAtoi(char *s) {
    int i = 0;
    int sign = 1;
    long long number = 0;

    /* Skip leading spaces. */
    while (s[i] == ' ') {
        i++;
    }

    /* Read an optional sign. */
    if (s[i] == '+' || s[i] == '-') {
        if (s[i] == '-') {
            sign = -1;
        }
        i++;
    }

    /* Read digits and stop at the first non-digit. */
    while (s[i] >= '0' && s[i] <= '9') {
        number = number * 10 + (s[i] - '0');

        /* Clamp to the 32-bit signed integer range. */
        if (sign == 1 && number > INT_MAX) {
            return INT_MAX;
        }
        if (sign == -1 && -number < INT_MIN) {
            return INT_MIN;
        }

        i++;
    }

    return (int)(sign * number);
}