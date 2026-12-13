#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int message,k1,k2;
    int s1,s2;

    srand(time(NULL));

    printf("Enter message number: ");
    scanf("%d",&message);

    k1=rand()%100+1;
    k2=rand()%100+1;

    while(k1==k2)
        k2=rand()%100+1;

    s1=(message+k1)%101;
    s2=(message+k2)%101;

    printf("First nonce: %d\n",k1);
    printf("Second nonce: %d\n",k2);

    printf("First signature: %d\n",s1);
    printf("Second signature: %d\n",s2);

    return 0;
}
