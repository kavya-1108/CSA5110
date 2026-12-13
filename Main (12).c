#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100];
    int a,b,c,d;

    printf("Enter plaintext: ");
    scanf("%s", text);

    int len = strlen(text);

    if(len % 2) {
        text[len++] = 'X';
        text[len] = '\0';
    }

    printf("Ciphertext: ");

    for(int i=0; i<len; i+=2) {
        a = toupper(text[i]) - 'A';
        b = toupper(text[i+1]) - 'A';

        c = (9*a + 4*b) % 26;
        d = (5*a + 7*b) % 26;

        printf("%c%c", c+'A', d+'A');
    }

    return 0;
}
