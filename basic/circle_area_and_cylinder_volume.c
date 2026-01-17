#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int r;
    printf("enter the radius of a circle: ");
    scanf("%d",&r);
    float area = 3.14*r*r ;
    printf("the area of the circle is: %.02f\n",area);
    float h; printf("enter the height of cyleinder: ");scanf("%f",&h);
    float volume = 3.14*r*r*h;
    printf("the volume of cylinder is: %.02f",volume); 				
	return 0;
}