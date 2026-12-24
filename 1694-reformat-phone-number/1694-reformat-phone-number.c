#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* reformatNumber(char* number) {
    int len = strlen(number);

    
    char* digits = malloc(len + 1);
    int n = 0;
    for (int i = 0; i < len; i++) {
        if (isdigit((unsigned char)number[i]))
            digits[n++] = number[i];
    }

    
    char* ans = malloc(2 * n + 1);
    int i = 0, k = 0;

    while (n - i > 4) {               
        for (int j = 0; j < 3; j++)
            ans[k++] = digits[i++];
        ans[k++] = '-';
    }

    if (n - i == 4) {                 
        ans[k++] = digits[i++];
        ans[k++] = digits[i++];
        ans[k++] = '-';
    }

    while (i < n)                     
        ans[k++] = digits[i++];

    ans[k] = '\0';
    free(digits);
    return ans;
}