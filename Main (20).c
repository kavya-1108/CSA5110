#include <stdio.h>

int main() {
    int p[3], c[3], d[3];
    int i, error;

    printf("Enter 3 plaintext blocks: ");

    for(i=0;i<3;i++)
        scanf("%d",&p[i]);

    for(i=0;i<3;i++)
        c[i]=p[i]^7;

    printf("Enter error value: ");
    scanf("%d",&error);

    c[0]=c[0]^error;

    for(i=0;i<3;i++)
        d[i]=c[i]^7;

    printf("Decrypted blocks:\n");

    for(i=0;i<3;i++)
        printf("%d ",d[i]);

    return 0;
}