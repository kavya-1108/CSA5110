#include <stdio.h>

int main() {
    int p1,p2,p3,p4;
    int c1,c2,c3,c4;
    int det, inv=0;
    int k1,k2,k3,k4;

    printf("Enter plaintext matrix values: ");
    scanf("%d%d%d%d",&p1,&p2,&p3,&p4);

    printf("Enter ciphertext matrix values: ");
    scanf("%d%d%d%d",&c1,&c2,&c3,&c4);

    det = (p1*p4-p2*p3+2600)%26;

    for(int i=0;i<26;i++)
        if((det*i)%26==1)
            inv=i;

    if(inv==0) {
        printf("Inverse does not exist");
        return 0;
    }

    k1=(c1*p4-c2*p3)*inv%26;
    k2=(-c1*p2+c2*p1)*inv%26;
    k3=(c3*p4-c4*p3)*inv%26;
    k4=(-c3*p2+c4*p1)*inv%26;

    printf("Recovered key matrix:\n");
    printf("%d %d\n", (k1+26)%26,(k2+26)%26);
    printf("%d %d\n", (k3+26)%26,(k4+26)%26);

    return 0;
}
