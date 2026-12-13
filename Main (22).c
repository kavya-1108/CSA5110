#include <stdio.h>

int main() {
    int p[10], c[10], d[10];
    int n, key, iv, prev, i;

    printf("Enter number of blocks: ");
    scanf("%d", &n);

    printf("Enter plaintext blocks: ");
    for(i=0; i<n; i++)
        scanf("%d", &p[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    printf("Enter IV: ");
    scanf("%d", &iv);

    prev = iv;

    for(i=0; i<n; i++) {
        c[i] = (p[i] ^ prev) ^ key;
        prev = c[i];
    }

    printf("Encrypted blocks: ");
    for(i=0; i<n; i++)
        printf("%d ", c[i]);

    prev = iv;

    for(i=0; i<n; i++) {
        d[i] = (c[i] ^ key) ^ prev;
        prev = c[i];
    }

    printf("\nDecrypted blocks: ");
    for(i=0; i<n; i++)
        printf("%d ", d[i]);

    return 0;
}
