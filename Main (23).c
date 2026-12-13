#include <stdio.h>

int main() {
    int p[10], c[10], d[10];
    int n, key, i, counter;

    printf("Enter number of blocks: ");
    scanf("%d", &n);

    printf("Enter plaintext blocks: ");
    for(i=0; i<n; i++)
        scanf("%d", &p[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    for(i=0; i<n; i++) {
        counter = i;
        c[i] = p[i] ^ (counter ^ key);
    }

    printf("Encrypted blocks: ");
    for(i=0; i<n; i++)
        printf("%d ", c[i]);

    for(i=0; i<n; i++) {
        counter = i;
        d[i] = c[i] ^ (counter ^ key);
    }

    printf("\nDecrypted blocks: ");
    for(i=0; i<n; i++)
        printf("%d ", d[i]);

    return 0;
}
