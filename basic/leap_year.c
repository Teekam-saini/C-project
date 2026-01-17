#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int num;
    printf("Enter the year: ");
    scanf("%d", &num);

    if ((num % 4 == 0 && num % 100 != 0) || (num % 400 == 0)) {
        printf("Given year is a leap year.\n");
    } else {
        printf("Given year is not a leap year.\n");
    }

    return 0;
}
