#include <stdio.h>

int main() {
    unsigned int k1,k2;
    int msb;

    printf("Enter initial 8-bit value: ");
    scanf("%u",&k1);

    msb=(k1&128)!=0;

    k1=(k1<<1)&255;

    if(msb)
        k1=k1^27;

    msb=(k1&128)!=0;

    k2=(k1<<1)&255;

    if(msb)
        k2=k2^27;

    printf("First subkey: %u\n",k1);
    printf("Second subkey: %u\n",k2);

    return 0;
}
