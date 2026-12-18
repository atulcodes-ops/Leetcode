#include <stdlib.h>
#include <string.h>

/* Encode one string using run-length counting. */
static char *sayNext(const char *s) {
    size_t len = strlen(s);
    char *result = malloc(len * 2 + 1);
    if (result == NULL) {
        return NULL;
    }

    size_t i = 0;
    size_t out = 0;

    while (i < len) {
        size_t count = 1;

        while (i + count < len && s[i + count] == s[i]) {
            count++;
        }

        /* Append the count, then the digit being counted. */
        out += (size_t)sprintf(result + out, "%zu", count);
        result[out++] = s[i];
        i += count;
    }

    result[out] = '\0';
    return result;
}

/* LeetCode signature: return the nth count-and-say string. */
char *countAndSay(int n) {
    if (n <= 0) {
        return NULL;
    }

    char *current = malloc(2);
    if (current == NULL) {
        return NULL;
    }

    strcpy(current, "1");

    for (int term = 1; term < n; term++) {
        char *next = sayNext(current);
        free(current);

        if (next == NULL) {
            return NULL;
        }

        current = next;
    }

    return current; /* Caller frees the returned string. */
}