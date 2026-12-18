int compress(char *chars, int charsSize) {
    int write = 0;
    int read = 0;

    while (read < charsSize) {
        char c = chars[read];
        int start = read;

        // Find the end of the current group
        while (read < charsSize && chars[read] == c)
            read++;

        int count = read - start;

        // Always write the character
        chars[write++] = c;

        // Write the count only if the group has more than one character
        if (count > 1) {
            char digits[6];              // count <= 2000, so at most 4 digits
            int len = 0;

            while (count > 0) {
                digits[len++] = '0' + count % 10;
                count /= 10;
            }
            // Digits were produced in reverse order, so write them backwards
            while (len > 0)
                chars[write++] = digits[--len];
        }
    }

    return write;
}