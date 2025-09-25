#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char sentence[500];
    char word[100], longest[100] = "";
    int i = 0, j = 0, len = 0, maxLen = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);   // read input with spaces

    while (1) {
        char ch = sentence[i];

        // if character is alphabet/digit, build current word
        if (isalnum((unsigned char)ch)) {
            word[j++] = ch;
        } else {
            // end of a word
            if (j > 0) {
                word[j] = '\0';
                len = j;
                if (len > maxLen) {
                    maxLen = len;
                    strcpy(longest, word);
                }
                j = 0;  // reset for next word
            }
            if (ch == '\0') break;  // end of string
        }
        i++;
    }

    if (maxLen > 0)
        printf("Longest word: %s (length %d)\n", longest, maxLen);
    else
        printf("No word found.\n");

    return 0;
}