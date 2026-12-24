#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* reformatDate(char* date) {
    int day, year;
    char mon[4];

    
    sscanf(date, "%d%*s %3s %d", &day, mon, &year);

    const char* months = "JanFebMarAprMayJunJulAugSepOctNovDec";
    int month = (strstr(months, mon) - months) / 3 + 1;

    char* ans = malloc(11);   
    sprintf(ans, "%04d-%02d-%02d", year, month, day);
    return ans;
}