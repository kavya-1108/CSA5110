#include <stdio.h>

int main() {
    char key[57];
    int i;

    printf("Enter 56-bit key: ");
    scanf("%56s",key);

    printf("First 28 bits: ");

    for(i=0;i<28;i++)
        printf("%c",key[i]);

    printf("\nSecond 28 bits: ");

    for(i=28;i<56;i++)
        printf("%c",key[i]);

    return 0;
}
