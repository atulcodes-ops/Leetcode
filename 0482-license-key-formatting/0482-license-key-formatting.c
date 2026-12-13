#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* licenseKeyFormatting(char* s, int k) {
    int n = strlen(s);
    char* result = (char*)malloc(2 * n + 2);
    int idx = 0;
    int count = 0;

    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == '-') continue;

        if (count == k) {
            result[idx++] = '-';
            count = 0;
        }

        result[idx++] = toupper((unsigned char)s[i]);
        count++;
    }
    result[idx] = '\0';
    for (int l = 0, r = idx - 1; l < r; l++, r--) {
        char temp = result[l];
        result[l] = result[r];
        result[r] = temp;
    }

    return result;
}