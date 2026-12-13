#include <stdio.h>

int main() {
    int p[10], c[10], iv, n, i;

    printf("Enter number of blocks: ");
    scanf("%d",&n);

    printf("Enter plaintext blocks: ");

    for(i=0;i<n;i++)
        scanf("%d",&p[i]);

    printf("Enter IV: ");
    scanf("%d",&iv);

    for(i=0;i<n;i++) {
        c[i]=p[i]^iv;
        iv=c[i];
    }

    printf("Ciphertext blocks:\n");

    for(i=0;i<n;i++)
        printf("%d ",c[i]);

    return 0;
}
