#include <stdio.h>

int main(void) {
    float sub1, sub2, sub3;
    float total, average;

    // Input marks
    printf("Enter marks for Subject 1: ");
    scanf("%f", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%f", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%f", &sub3);

    // Calculate total and average
    total = sub1 + sub2 + sub3;
    average = total / 3;

    // Check pass/fail
    if (sub1 >= 33 && sub2 >= 33 && sub3 >= 33 && average >= 40) {
        printf("Congratulations! You have passed.\n");
    } else {
        printf("Sorry, you have failed.\n");
    }

    return 0;
}
