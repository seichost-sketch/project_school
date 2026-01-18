#include <stdio.h>
void main()
{
    int n, a;
    printf("enter number :");
    scanf("%d", &n);
    do
    {
        a=n%10;
        n/=10;
        printf("%d", a);
    } while(n>0);
    printf("\n");
}