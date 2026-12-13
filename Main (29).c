#include <stdio.h>

int main() {
    int state=1600;
    int block,capacity,lanes;

    printf("Enter block size: ");
    scanf("%d",&block);

    capacity=state-block;
    lanes=capacity/64;

    printf("State size: %d bits\n",state);
    printf("Capacity: %d bits\n",capacity);
    printf("Number of capacity lanes: %d\n",lanes);

    printf("All capacity lanes initially contain zero.");

    return 0;
}
