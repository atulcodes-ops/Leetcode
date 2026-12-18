#include <stdbool.h>
#include <string.h>
#include <ctype.h>

static bool validIPv4(const char *s) {
    int groups = 0;
    int i = 0;
    int n = (int)strlen(s);

    while (i <= n) {
        int start = i;
        int val = 0;

        // Read one group up to '.' or end of string
        while (i < n && s[i] != '.') {
            if (s[i] < '0' || s[i] > '9') return false;   // non-digit
            val = val * 10 + (s[i] - '0');
            if (val > 255) return false;                   // also guards overflow
            i++;
        }

        int len = i - start;
        if (len == 0 || len > 3) return false;             // empty or too long
        if (len > 1 && s[start] == '0') return false;      // leading zero

        groups++;
        i++;                                               // skip the '.'
    }
    return groups == 4;
}

static bool validIPv6(const char *s) {
    int groups = 0;
    int i = 0;
    int n = (int)strlen(s);

    while (i <= n) {
        int start = i;

        while (i < n && s[i] != ':') {
            if (!isxdigit((unsigned char)s[i])) return false;  // not 0-9, a-f, A-F
            i++;
        }

        int len = i - start;
        if (len < 1 || len > 4) return false;

        groups++;
        i++;                                               // skip the ':'
    }
    return groups == 8;
}

char *validIPAddress(char *queryIP) {
    if (strchr(queryIP, '.') && validIPv4(queryIP)) return "IPv4";
    if (strchr(queryIP, ':') && validIPv6(queryIP)) return "IPv6";
    return "Neither";
}