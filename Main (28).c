#include <stdio.h>

int power(int a,int b,int q) {
    int r=1;

    while(b>0) {
        r=(r*a)%q;
        b--;
    }

    return r;
}

int main() {
    int q,alpha,a,b,A,B,ka,kb;

    printf("Enter prime number q: ");
    scanf("%d",&q);

    printf("Enter primitive root alpha: ");
    scanf("%d",&alpha);

    printf("Enter Alice private key: ");
    scanf("%d",&a);

    printf("Enter Bob private key: ");
    scanf("%d",&b);

    A=power(alpha,a,q);
    B=power(alpha,b,q);

    ka=power(B,a,q);
    kb=power(A,b,q);

    printf("Alice public key: %d\n",A);
    printf("Bob public key: %d\n",B);

    printf("Alice shared key: %d\n",ka);
    printf("Bob shared key: %d\n",kb);

    return 0;
}
