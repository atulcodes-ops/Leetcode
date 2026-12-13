bool repeatedSubstringPattern(char* s) {
   int n = strlen(s);

    for (int len = n / 2; len >= 1; len--) {
        if (n % len != 0) continue;

        bool match = true;
        for (int i = len; i < n; i++) {
            if (s[i] != s[i - len]) {
                match = false;
                break;
            }
        }

        if (match) return true;
    }

    return false;
}  
