
#include <stdio.h>
#include <string.h>

int main() {
    char m[5][5] = {
        {'M','F','H','I','K'},
        {'U','N','O','P','Q'},
        {'Z','V','W','X','Y'},
        {'E','L','A','R','G'},
        {'D','S','T','B','C'}
    };

    char text[100];
    int i, r1, c1, r2, c2, x, y;

    printf("Enter ciphertext: ");
    scanf("%s", text);

    printf("Plaintext: ");

    for(i = 0; text[i] && text[i+1]; i += 2) {
        for(r1=0; r1<5; r1++)
            for(c1=0; c1<5; c1++)
                if(m[r1][c1] == text[i]) goto first;

        first:
        for(r2=0; r2<5; r2++)
            for(c2=0; c2<5; c2++)
                if(m[r2][c2] == text[i+1]) goto second;

        second:
        if(r1 == r2) {
            x = (c1+4)%5;
            y = (c2+4)%5;
        }
        else if(c1 == c2) {
            x = c1;
            y = c2;
            r1 = (r1+4)%5;
            r2 = (r2+4)%5;
        }
        else {
            x = c2;
            y = c1;
        }

        printf("%c%c", m[r1][x], m[r2][y]);
    }

    return 0;
}
