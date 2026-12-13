#include <stdio.h>
#include <ctype.h>

int main() {
    char text[100], key[] = "CIPHER";
    char cipher[27];
    int used[26] = {0};
    int i, j = 0;

    for(i = 0; key[i]; i++) {
        int n = key[i] - 'A';

        if(!used[n]) {
            cipher[j++] = key[i];
            used[n] = 1;
        }
    }

    for(i = 0; i < 26; i++) {
        if(!used[i])
            cipher[j++] = 'A' + i;
    }

    cipher[26] = '\0';

    printf("Enter plaintext: ");
    scanf("%s", text);

    printf("Ciphertext: ");

    for(i = 0; text[i]; i++) {
        int n = toupper(text[i]) - 'A';
        printf("%c", cipher[n]);
    }

    return 0;
}
