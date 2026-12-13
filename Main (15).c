#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    int i, key;

    printf("Enter ciphertext: ");
    scanf("%s", text);

    for(key=0;key<26;key++) {
        printf("\nKey %d: ",key);

        for(i=0;text[i];i++) {
            char ch = text[i];

            if(ch>='A' && ch<='Z')
                printf("%c",(ch-'A'-key+26)%26+'A');
            else
                printf("%c",ch);
        }
    }

    return 0;
}