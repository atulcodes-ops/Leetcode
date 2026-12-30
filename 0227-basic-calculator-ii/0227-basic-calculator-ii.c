int calculate(char* s) {
    long long result = 0;   
    long long last = 0;     
    long long num = 0;     
    char op = '+';          

    for (int i = 0; ; i++) {
        char c = s[i];

        if (c >= '0' && c <= '9') {
            num = num * 10 + (c - '0');
        } else if (c != ' ') {      
            if (op == '+') {
                result += last;
                last = num;
            } else if (op == '-') {
                result += last;
                last = -num;
            } else if (op == '*') {
                last *= num;
            } else {
                last /= num;        
            }
            op = c;
            num = 0;
        }

        if (c == '\0') break;
    }

    return (int)(result + last);
}