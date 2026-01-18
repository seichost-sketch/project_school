#include <stdio.h>
void main()
{
    int n, i, a;
    printf("enter your number:");
    scanf("%d", &n);
    do
    {
        printf("enter your digit:");
        scanf("%d", &a);
    } while(a>=9 && a<=0);
    i=0;
    while(n>0)
    {
        if(n%10==a)
        {
            i++;
        }
        else{};
        n/=10;
    }
    printf("your digit has been spoted %d \n", i);
}