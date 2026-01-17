#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(void) {

    int num,rand_number; int attempts=0; int i=1;
    srand(time(0));
    rand_number = (rand()%100)+1;
   do
   {
    
    attempts+=1;
    printf("\nthis is round %d\n",i);
    
	printf("enter a number: ");
    scanf("%d",&num);
    
    if (num>rand_number){
        printf("guess little lower\n");
    }

    else if (num<rand_number)
    {
        printf("guess a little higher\n");
    }
    else if (num == rand_number)
    {
        printf("congratulation u have guessed it correct\n");
        break;
    }
    i++;
    } while (i<100);
    
    printf("you have gueesd it in %d attempts",attempts);

	return 0;
}