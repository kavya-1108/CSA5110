#include <stdio.h>
#include <ctype.h>

int main() {
    char text[500];
    int f[26]={0}, i;

    printf("Enter ciphertext: ");
    fgets(text,500,stdin);

    for(i=0;text[i];i++) {
        if(isalpha(text[i]))
            f[toupper(text[i])-'A']++;
    }

    printf("Letter Frequency\n");

    for(i=0;i<26;i++)
        if(f[i]>0)
            printf("%c = %d\n",'A'+i,f[i]);

    return 0;
}

