#include <stdio.h>
#include <string.h>

int power(int a, int b, int n) {
    int result=1;

    while(b>0) {
        result=(result*a)%n;
        b--;
    }

    return result;
}

int main() {
    char text[100];
    int e,n,i,m,c;

    printf("Enter plaintext: ");
    scanf("%s",text);

    printf("Enter public key e and n: ");
    scanf("%d%d",&e,&n);

    printf("Encrypted values: ");

    for(i=0;text[i];i++) {
        m=text[i]-'A';
        c=power(m,e,n);
        printf("%d ",c);
    }

    return 0;
}
