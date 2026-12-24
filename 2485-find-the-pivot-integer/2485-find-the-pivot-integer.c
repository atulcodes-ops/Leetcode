int pivotInteger(int n) {
    int total = n * (n + 1) / 2;
    int x = 1;

    while (x * x < total)
        x++;

    return (x * x == total) ? x : -1;
}