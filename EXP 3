#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[30], matrix[5][5];
    char used[26] = {0};
    int i, j, k = 0, r1, c1, r2, c2;

    printf("Enter keyword: ");
    scanf("%s", key);

    printf("Enter plaintext: ");
    scanf("%s", text);

    for(i = 0; key[i]; i++) {
        char ch = toupper(key[i]);
        if(ch == 'J') ch = 'I';

        if(ch >= 'A' && ch <= 'Z' && !used[ch-'A']) {
            matrix[k/5][k%5] = ch;
            used[ch-'A'] = 1;
            k++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(i == 9) continue;

        if(!used[i]) {
            matrix[k/5][k%5] = 'A' + i;
            k++;
        }
    }

    for(i = 0; text[i]; i++) {
        text[i] = toupper(text[i]);
        if(text[i] == 'J') text[i] = 'I';
    }

    int len = strlen(text);
    if(len % 2 != 0) {
        text[len++] = 'X';
        text[len] = '\0';
    }

    printf("Encrypted text: ");

    for(i = 0; i < len; i += 2) {
        char a = text[i], b = text[i+1];

        for(r1=0; r1<5; r1++)
            for(c1=0; c1<5; c1++)
                if(matrix[r1][c1] == a) goto found1;

        found1:
        for(r2=0; r2<5; r2++)
            for(c2=0; c2<5; c2++)
                if(matrix[r2][c2] == b) goto found2;

        found2:
        if(r1 == r2) {
            printf("%c%c", matrix[r1][(c1+1)%5],
                   matrix[r2][(c2+1)%5]);
        }
        else if(c1 == c2) {
            printf("%c%c", matrix[(r1+1)%5][c1],
                   matrix[(r2+1)%5][c2]);
        }
        else {
            printf("%c%c", matrix[r1][c2],
                   matrix[r2][c1]);
        }
    }

    return 0;
}
