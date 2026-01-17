#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;

    while (i <= 10) {
        sum = sum + i;
        i++;
    }

    printf("Sum of the first 10 natural numbers is: %d\n", sum);

    return 0;
}
