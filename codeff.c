#include <stdio.h>
#include <ctype.h>
int countWords(const char str[]) {
    int i = 0, words = 0;
    int inWord = 0;  

    while (str[i] != '\0') {
        if (isalnum((unsigned char)str[i])) {
            if (!inWord) {    
                words++;
                inWord = 1;
            }
        } else {
            inWord = 0;      
        }
        i++;
    }
    return words;
}

int main() {
    char sentence[500];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    int total = countWords(sentence);

    printf("Total number of words: %d\n", total);
    return 0;
}