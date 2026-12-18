#include <stdbool.h>

static bool isStretchy(const char *s, const char *w) {
    int i = 0, j = 0;

    while (s[i] != '\0' && w[j] != '\0') {
        if (s[i] != w[j]) return false;          // group characters differ

        char c = s[i];
        int a = 0, b = 0;
        while (s[i] == c) { a++; i++; }          // group length in s
        while (w[j] == c) { b++; j++; }          // group length in word

        if (a < b) return false;                 // word group is longer, can't shrink
        if (a != b && a < 3) return false;       // stretching must reach size >= 3
    }

    // Both strings must be fully consumed
    return s[i] == '\0' && w[j] == '\0';
}

int expressiveWords(char *s, char **words, int wordsSize) {
    int count = 0;
    for (int k = 0; k < wordsSize; k++) {
        if (isStretchy(s, words[k])) count++;
    }
    return count;
}