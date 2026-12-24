#include <stdlib.h>
#include <string.h>

char* toGoatLatin(char* sentence) {
    int n = strlen(sentence);
    int w = n / 2 + 1;   
    char* ans = malloc(n + 2 * w + w * (w + 1) / 2 + 1);

    int i = 0, k = 0, word = 1;

    while (i < n) {
        char first = sentence[i];
        int isVowel = strchr("aeiouAEIOU", first) != NULL;

        if (!isVowel)
            i++;                      

        while (i < n && sentence[i] != ' ')
            ans[k++] = sentence[i++]; 

        if (!isVowel)
            ans[k++] = first;         

        ans[k++] = 'm';
        ans[k++] = 'a';

        for (int j = 0; j < word; j++)
            ans[k++] = 'a';

        if (i < n) {                  
            ans[k++] = ' ';
            i++;
            word++;
        }
    }

    ans[k] = '\0';
    return ans;
}