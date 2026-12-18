   #include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void backtrack(const char *s, int n, int start, int partCount,
                      int *seg, char **res, int *count) {
    int remainingParts = 4 - partCount;
    int remainingChars = n - start;

    // Prune: remaining digits must fit in the remaining parts
    if (remainingChars < remainingParts || remainingChars > 3 * remainingParts)
        return;

    if (remainingParts == 0) {
        char *ip = (char *)malloc(16);  // max "255.255.255.255" + '\0'
        sprintf(ip, "%d.%d.%d.%d", seg[0], seg[1], seg[2], seg[3]);
        res[(*count)++] = ip;
        return;
    }

    int val = 0;
    for (int len = 1; len <= 3 && start + len <= n; len++) {
        val = val * 10 + (s[start + len - 1] - '0');

        if (len > 1 && s[start] == '0') break;  // leading zero
        if (val > 255) break;                   // out of range

        seg[partCount] = val;
        backtrack(s, n, start + len, partCount + 1, seg, res, count);
    }
}

char **restoreIpAddresses(char *s, int *returnSize) {
    int n = (int)strlen(s);
    char **res = (char **)malloc(81 * sizeof(char *));  // at most 3^4 results
    *returnSize = 0;

    if (n < 4 || n > 12) return res;

    int seg[4];
    backtrack(s, n, 0, 0, seg, res, returnSize);
    return res; 
}