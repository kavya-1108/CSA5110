#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[100];
    int i, j = 0;

    printf("Enter plaintext: ");
    scanf("%s", text);

    printf("Enter key: ");
    scanf("%s", key);

    int n = strlen(key);

    printf("Encrypted text: ");

    for(i = 0; text[i]; i++) {
        int p = toupper(text[i]) - 'A';
        int k = toupper(key[j % n]) - 'A';

        printf("%c", (p + k) % 26 + 'A');
        j++;
    }

    return 0;
}
