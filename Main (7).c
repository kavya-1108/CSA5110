#include <stdio.h>
#include <ctype.h>

int main() {
    char text[500];
    int freq[26] = {0};
    int i;

    printf("Enter ciphertext: ");
    fgets(text, sizeof(text), stdin);

    for(i = 0; text[i]; i++) {
        if(isalpha(text[i])) {
            freq[toupper(text[i]) - 'A']++;
        }
    }

    printf("\nLetter Frequency\n");

    for(i = 0; i < 26; i++) {
        printf("%c = %d\n", 'A' + i, freq[i]);
    }

    return 0;
}
