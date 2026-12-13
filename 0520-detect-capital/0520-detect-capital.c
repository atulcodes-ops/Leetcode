#include <stdbool.h>
#include <string.h>
#include <ctype.h>

bool detectCapitalUse(char* word) {
    int n = strlen(word);
    int upper = 0;

    for (int i = 0; i < n; i++) {
        if (isupper((unsigned char)word[i])) {
            upper++;
        }
    }
    return upper == n || upper == 0 || (upper == 1 && isupper((unsigned char)word[0]));
}