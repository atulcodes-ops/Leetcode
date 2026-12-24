#include <stdlib.h>
#include <stdbool.h>

bool isSelfDividing(int n) {
    for (int x = n; x > 0; x /= 10) {
        int d = x % 10;
        if (d == 0 || n % d != 0)
            return false;
    }
    return true;
}

int* selfDividingNumbers(int left, int right, int* returnSize) {
    int* ans = malloc((right - left + 1) * sizeof(int));
    int count = 0;

    for (int i = left; i <= right; i++) {
        if (isSelfDividing(i))
            ans[count++] = i;
    }

    *returnSize = count;
    return ans;
}