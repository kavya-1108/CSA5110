#include <stdio.h>

int main() {
    int x,t,result;

    printf("Enter message block X: ");
    scanf("%d",&x);

    printf("Enter MAC value T: ");
    scanf("%d",&t);

    result=x^t;

    printf("Original message: %d\n",x);
    printf("Original MAC: %d\n",t);

    printf("Second block (X XOR T): %d\n",result);

    printf("Forged two-block message: %d %d\n",
           x,result);

    return 0;
}
