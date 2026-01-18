#include <stdio.h>
void main()
{
    int n,sum,b;
    printf("entur number");
    scanf("%d", &n);
    sum=n;
    b=n;
    do
    {
        sum=sum+n-1;
        n=n-1;
        b=b-1;
    }
    while(b!=1);
    printf("result: %d \n", sum);
}
