#include <stdio.h>
#include <string.h>

int gcd(int a, int b) {
    while(b) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int main() {
    char text[100];
    int a, b, i, p, inv;

    printf("Enter ciphertext: ");
    scanf("%s", text);

    for(a = 1; a < 26; a++) {
        if(gcd(a, 26) != 1) continue;

        for(inv = 1; inv < 26; inv++)
            if((a * inv) % 26 == 1) break;

        for(b = 0; b < 26; b++) {
            printf("\na=%d b=%d: ", a, b);

            for(i = 0; text[i]; i++) {
                p = text[i] - 'A';
                printf("%c", ((inv * (p-b+26)) % 26) + 'A');
            }
        }
    }

    return 0;
}
