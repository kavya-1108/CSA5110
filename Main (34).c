#include <stdio.h>
#include <string.h>

int main() {
    char text[200];
    int block,i,len;

    printf("Enter binary plaintext: ");
    scanf("%199s",text);

    printf("Enter block size: ");
    scanf("%d",&block);

    if(block<=0 || block>100) {
        printf("Invalid block size");
        return 0;
    }

    for(i=0;text[i];i++) {
        if(text[i]!='0' && text[i]!='1') {
            printf("Enter binary data only");
            return 0;
        }
    }

    len=strlen(text);

    text[len++]='1';

    while(len%block!=0)
        text[len++]='0';

    text[len]='\0';

    printf("Padded plaintext: %s",text);

    return 0;
}
