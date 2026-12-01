    char* addStrings(char* num1, char* num2) {
    int i = strlen(num1) - 1;
    int j = strlen(num2) - 1;
    int carry = 0;
    int maxLen = (i > j ? i : j) + 3;
    char* result = (char*)malloc(maxLen);
    int k = maxLen - 1;
    result[k--] = '\0';
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += num1[i--] - '0';
        if (j >= 0) sum += num2[j--] - '0';

        result[k--] = (sum % 10) + '0';
        carry = sum / 10;
    }
    char* answer = strdup(result + k + 1);
    free(result);
    return answer;
}