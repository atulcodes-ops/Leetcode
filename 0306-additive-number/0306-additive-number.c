#include <stdbool.h>
#include <string.h>

// Adds two digit strings, writes the result into out, returns its length.
static int addStrings(const char *a, int la, const char *b, int lb, char *out) {
    char tmp[40];
    int k = 0, carry = 0, x = la - 1, y = lb - 1;

    while (x >= 0 || y >= 0 || carry) {
        int s = carry;
        if (x >= 0) s += a[x--] - '0';
        if (y >= 0) s += b[y--] - '0';
        tmp[k++] = '0' + s % 10;
        carry = s / 10;
    }
    for (int t = 0; t < k; t++) out[t] = tmp[k - 1 - t];
    return k;
}

// Given the first two numbers (start + length), verify the rest of the string.
static bool check(const char *num, int n, int aStart, int aLen, int bStart, int bLen) {
    char sum[40];
    int pos = bStart + bLen;

    while (pos < n) {
        int sumLen = addStrings(num + aStart, aLen, num + bStart, bLen, sum);

        if (pos + sumLen > n || strncmp(num + pos, sum, sumLen) != 0)
            return false;

        // Slide forward: (a, b) -> (b, sum)
        aStart = bStart; aLen = bLen;
        bStart = pos;    bLen = sumLen;
        pos += sumLen;
    }
    return true;  // consumed the whole string
}

bool isAdditiveNumber(char *num) {
    int n = (int)strlen(num);

    for (int i = 1; i < n; i++) {                    // length of first number
        if (num[0] == '0' && i > 1) break;           // leading zero

        for (int j = 1; i + j < n; j++) {            // length of second number
            if (num[i] == '0' && j > 1) break;       // leading zero

            // The third number is at least as long as the longer of the first two
            if ((i > j ? i : j) > n - i - j) break;

            if (check(num, n, 0, i, i, j)) return true;
        }
    }
    return false;
}