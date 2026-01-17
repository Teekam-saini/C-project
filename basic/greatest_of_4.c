#include <stdio.h>
#include <stdlib.h>


int main(void) {
	int a;
    printf("enter a number: ");
    scanf("%d",&a);

	int b;
    printf("enter a number: ");
    scanf("%d",&b);

	int c;
    printf("enter a number: ");
    scanf("%d",&c);

	int d;
    printf("enter a number: ");
    scanf("%d",&d);

    if (a>b && a>c && a>d)
    {
        printf("%d is the greatest of four numbers",a);
    }
    else if (b>c&&b>d&&b>a)
    {
       printf("%d is the greatest of four numbers",b);
    }
    else if (c>d&&c>a&&c>b)
    {
       printf("%d is the greatest of four numbers",c);
    }
    else printf("%d is the greates of four numbers",d);
    

	return 0;
}