#include <stdio.h>

// Function to return the sum of three integers
int sum_of_three_numbers(int* a, int* b, int* c) {
    return *a + *b + *c;
}

// Function to return the average of three floats
float avg_of_three_numbers(float* x, float* y, float* z) {
    return (*x + *y + *z) / 3.0;
}

int main(void) {
    int a, b, c;
    printf("Enter three integers to add:\n");
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    float x, y, z;
    printf("Enter three numbers to calculate average:\n");
    scanf("%f", &x);
    scanf("%f", &y);
    scanf("%f", &z);

    int sum = sum_of_three_numbers(&a, &b, &c);
    float avg = avg_of_three_numbers(&x, &y, &z);

    printf("The sum of the three integers is: %d\n", sum);
    printf("The average of the three numbers is: %.2f\n", avg);

    return 0;
}
