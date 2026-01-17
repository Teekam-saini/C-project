#include <stdio.h>
#include <stdlib.h>


int main() {
    int p;
    printf("enter the principle amnt: ");
    scanf("%d",&p);
    int r;
    printf("enter the rate of interst: ");
    scanf("%d",&r);
    int t;
    printf("enter the time: ");
    scanf("%d",&t);
    int s_i= (p*r*t)/100;
    printf("the simple interst of given amnt is : %d",s_i);
	return 0;
}