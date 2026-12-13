#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100];
    int key[100],i,n;

    printf("Enter plaintext: ");
    scanf("%99s",text);

    n=strlen(text);

    printf("Enter %d key values: ",n);

    for(i=0;i<n;i++)
        scanf("%d",&key[i]);

    printf("Encrypted text: ");

    for(i=0;i<n;i++) {
        int p=toupper(text[i])-'A';

        printf("%c",(p+key[i])%26+'A');
    }

    return 0;
}
