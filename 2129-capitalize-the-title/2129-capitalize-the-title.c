#include <ctype.h>

char* capitalizeTitle(char* title) {
    int i = 0;

    while (title[i] != '\0') {
        int start = i;

        
        while (title[i] != '\0' && title[i] != ' ') {
            title[i] = tolower((unsigned char)title[i]);
            i++;
        }

        
        if (i - start > 2)
            title[start] = toupper((unsigned char)title[start]);

        if (title[i] == ' ')
            i++;   
    }

    return title;
}