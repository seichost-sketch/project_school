#include <stdio.h>
void main()
{
    int n, a ;
    printf("enter number =");
    scanf("%d", &n);
    a=0;
    do
    {
        a=a+(n%10);
        n=n/10;
    } while(n>0);
    printf("the sum of the numbers in youre number is %d \n", a);

}