#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    int key[100], n, i;

    printf("Enter plaintext: ");
    scanf("%s", text);

    n = strlen(text);

    printf("Enter %d key values: ", n);

    for(i=0;i<n;i++)
        scanf("%d",&key[i]);

    printf("Encrypted text: ");

    for(i=0;i<n;i++) {
        int p = text[i]-'a';
        printf("%c", (p+key[i])%26+'a');
    }

    return 0;
}
