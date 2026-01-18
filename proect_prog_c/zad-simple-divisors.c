#include <stdio.h>
void main()
{
    int n,div;
    do
    {
        printf("enter youre number:");
        scanf("%d", &n);
    } while(n==0);
    div=2;
    do
    {
        if(n%div==0)
        {
            printf("%d \n", div);
            n=n/div;
        }
        else {div++;} 
    } while(n!=1);
}