/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
 *returnSize = n;
    char** answer = (char**)malloc(n * sizeof(char*));

    for (int i = 1; i <= n; i++) {
        // 9 bytes covers "FizzBuzz" + '\0'; numbers up to 10^4 need at most 6
        answer[i - 1] = (char*)malloc(9);

        if (i % 15 == 0) strcpy(answer[i - 1], "FizzBuzz");
        else if (i % 3 == 0) strcpy(answer[i - 1], "Fizz");
        else if (i % 5 == 0) strcpy(answer[i - 1], "Buzz");
        else sprintf(answer[i - 1], "%d", i);
    }
    return answer; 
}