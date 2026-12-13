#include <stdio.h>

int gcd(int a, int b) {
    while(b) {
        int t=b;
        b=a%b;
        a=t;
    }
    return a;
}

int main() {
    int p,q,n,phi,e,d;

    printf("Enter two prime numbers: ");
    scanf("%d%d",&p,&q);

    n=p*q;
    phi=(p-1)*(q-1);

    for(e=2;e<phi;e++)
        if(gcd(e,phi)==1)
            break;

    for(d=1;d<phi;d++)
        if((e*d)%phi==1)
            break;

    printf("New public key: (%d,%d)\n",e,n);
    printf("New private key: %d\n",d);

    return 0;
}

