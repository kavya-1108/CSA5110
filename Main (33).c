#include <stdio.h>

int main() {
    int L,R,key,temp,i;

    printf("Enter left half: ");
    scanf("%d",&L);

    printf("Enter right half: ");
    scanf("%d",&R);

    printf("Enter key: ");
    scanf("%d",&key);

    for(i=1;i<=16;i++) {
        temp=R;
        R=L^(R+key+i);
        L=temp;
    }

    printf("Encrypted left half: %d\n",L);
    printf("Encrypted right half: %d\n",R);

    return 0;
}
