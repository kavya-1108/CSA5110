#include <stdio.h>

int main() {
    int p[10], ecb[10], cbc[10], cfb[10];
    int n, iv, i, prev;

    printf("Enter number of blocks: ");
    scanf("%d", &n);

    printf("Enter plaintext blocks: ");
    for(i=0; i<n; i++)
        scanf("%d", &p[i]);

    printf("Enter IV: ");
    scanf("%d", &iv);

    prev = iv;

    for(i=0; i<n; i++) {
        ecb[i] = p[i] ^ 7;
        cbc[i] = (p[i] ^ prev) ^ 7;
        prev = cbc[i];
    }

    prev = iv;

    for(i=0; i<n; i++) {
        cfb[i] = p[i] ^ (prev ^ 7);
        prev = cfb[i];
    }

    printf("\nECB: ");
    for(i=0; i<n; i++) printf("%d ", ecb[i]);

    printf("\nCBC: ");
    for(i=0; i<n; i++) printf("%d ", cbc[i]);

    printf("\nCFB: ");
    for(i=0; i<n; i++) printf("%d ", cfb[i]);

    return 0;
}
