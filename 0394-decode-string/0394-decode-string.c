#include <stdlib.h>
#include <string.h>

#define MAX_LEN 100005   // output never exceeds 10^5, plus '\0'

char *decodeString(char *s) {
    int n = (int)strlen(s);

    // Stack of saved partial results and repeat counts.
    // Nesting depth is bounded by the input length.
    char **strStack = (char **)malloc((n + 1) * sizeof(char *));
    int *countStack = (int *)malloc((n + 1) * sizeof(int));
    int top = 0;

    char *cur = (char *)malloc(MAX_LEN);
    int curLen = 0;
    int k = 0;

    for (int i = 0; i < n; i++) {
        char c = s[i];

        if (c >= '0' && c <= '9') {
            k = k * 10 + (c - '0');              // k can have multiple digits
        }
        else if (c == '[') {
            // Save the current result (copy) and the repeat count
            cur[curLen] = '\0';
            strStack[top] = (char *)malloc(curLen + 1);
            memcpy(strStack[top], cur, curLen + 1);
            countStack[top] = k;
            top++;

            curLen = 0;                           // start a fresh segment
            k = 0;
        }
        else if (c == ']') {
            top--;
            char *prev = strStack[top];
            int times = countStack[top];
            int prevLen = (int)strlen(prev);

            // Build: prev + cur repeated `times` times
            char *merged = (char *)malloc(MAX_LEN);
            memcpy(merged, prev, prevLen);
            int len = prevLen;
            for (int t = 0; t < times; t++) {
                memcpy(merged + len, cur, curLen);
                len += curLen;
            }

            free(prev);
            free(cur);
            cur = merged;
            curLen = len;
        }
        else {
            cur[curLen++] = c;                    // plain letter
        }
    }

    cur[curLen] = '\0';
    free(strStack);
    free(countStack);
    return cur;                                   // caller (LeetCode) frees it
}