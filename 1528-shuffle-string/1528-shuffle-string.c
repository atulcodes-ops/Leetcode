#include <stdlib.h>
#include <string.h>

char* restoreString(char* s, int* indices, int indicesSize) {
    int n = strlen(s);
    char* ans = malloc((n + 1) * sizeof(char));  // +1 for '\0'

    for (int i = 0; i < n; i++)
        ans[indices[i]] = s[i];

    ans[n] = '\0';
    return ans;
}