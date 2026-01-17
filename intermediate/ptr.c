#include <stdio.h>
#include <stdlib.h>

int main() {
    int a = 6;
    int* b = &a;

    printf("The address stored in b is %p\n", b);      // Correct: use %p for pointers
    printf("The value of the variable using **&b is %d\n", **&b); // Dereferencing twice is valid here
    printf("The value of the variable using *b is %d\n", *b);     // Prints value at address b
    printf("The address of pointer b is %p\n", &b);     // Again, use %p

    return 0;
}
