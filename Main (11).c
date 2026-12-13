#include <stdio.h>
#include <math.h>

int main() {
    int i;
    double log2keys = 0;

    for(i = 1; i <= 25; i++)
        log2keys += log2(i);

    printf("Number of bits required: %.2f\n", log2keys);
    printf("Possible keys: 25!\n");

    return 0;
}
