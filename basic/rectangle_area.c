#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int a;
    printf("enter length of rectangle: ");
    scanf("%d",&a);
    int b;
    printf("enter width of rectangle: ");
    scanf("%d",&b);
    int c = a*b;
    printf("the area of rectangle is %d",c);
				
	return 0;
}