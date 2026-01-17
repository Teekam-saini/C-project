#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int a;
    printf("enter a number: ");
    scanf("%d",&a);

    if (a%97==0)
    {
        printf("97 is divisible by the number:%d ",a);
        /* code */
    }
    else printf("97 is not divisibel by the number: %d",a);
    
				
	return 0;
}