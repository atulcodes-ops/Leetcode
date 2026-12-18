#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = strlen(s);
    if (numRows == 1 || numRows >= n) {
        char* res = (char*)malloc(n + 1);
        strcpy(res, s);
        return res;
    }

    char* result = (char*)malloc(n + 1);
    int idx = 0;
    int cycle = 2 * numRows - 2;
    for (int row = 0; row < numRows; row++) {
        for (int i = row; i < n; i += cycle) {
            result[idx++] = s[i];
            int diag = i + cycle - 2 * row;
            if (row != 0 && row != numRows - 1 && diag < n) {
                result[idx++] = s[diag];
            }
        }
    }

    result[idx] = '\0';
    return result;
}