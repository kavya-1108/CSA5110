#include <stdio.h>
#include <ctype.h>

int main() {
    char text[100];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i, n;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    for(i = 0; text[i] != '\0'; i++) {
        if(isalpha(text[i])) {
            n = toupper(text[i]) - 'A';
            text[i] = key[n];
        }
    }

    printf("Encrypted text: %s", text);

    return 0;
}
