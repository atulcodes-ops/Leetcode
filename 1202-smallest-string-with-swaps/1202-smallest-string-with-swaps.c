int find(int *parent, int x) {
    while (parent[x] != x) {
        parent[x] = parent[parent[x]];
        x = parent[x];
    }
    return x;
}

char* smallestStringWithSwaps(char* s, int** pairs, int pairsSize, int* pairsColSize) {
    int n = strlen(s);

    int *parent = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) parent[i] = i;

    for (int i = 0; i < pairsSize; i++) {
        int ra = find(parent, pairs[i][0]);
        int rb = find(parent, pairs[i][1]);
        if (ra != rb) parent[ra] = rb;
    }

    int *cnt = (int*)calloc((size_t)n * 26, sizeof(int));
    for (int i = 0; i < n; i++) {
        cnt[find(parent, i) * 26 + (s[i] - 'a')]++;
    }

    int *ptr = (int*)calloc(n, sizeof(int));
    char *res = (char*)malloc(n + 1);

    for (int i = 0; i < n; i++) {
        int r = find(parent, i);
        int *c = &cnt[r * 26];
        while (c[ptr[r]] == 0) ptr[r]++;
        res[i] = 'a' + ptr[r];
        c[ptr[r]]--;
    }
    res[n] = '\0';

    free(parent);
    free(cnt);
    free(ptr);
    return res;
}