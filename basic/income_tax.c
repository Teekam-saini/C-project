#include <stdio.h>

int main(void) {
    float salary, tax = 0;

    printf("Enter your annual salary (in lakhs): ");
    scanf("%f", &salary);

    if (salary >= 2.5 && salary <= 5) {
        tax = salary * 5 / 100;
    } else if (salary > 5 && salary <= 10) {
        tax = salary * 20 / 100;
    } else if (salary > 10) {
        tax = salary * 30 / 100;
    } else {
        tax = 0;
    }

    printf("The tax you have to pay is: %.2f lakh(s)\n", tax);

    return 0;
}
