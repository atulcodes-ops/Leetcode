bool checkRecord(char* s) {
 int absent = 0;
    int lateStreak = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'A') {
            absent++;
            if (absent >= 2) return false;
        }

        if (s[i] == 'L') {
            lateStreak++;
            if (lateStreak >= 3) return false;
        } else {
            lateStreak = 0;   
        }
    }

    return true;
}   
