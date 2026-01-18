#include <stdio.h>
void main()
{
    int a,br,n;
    do
    {
        printf("enter your number:");
        scanf("%d", &n);
    } while(n==0);
    do
    {
        printf("enter your digit:");
        scanf("%d", &a);
    } while(a>9 || a<0);
    br=0;
    do
    {
        if(n%10==a)
        {
            br++;
        }
        n/=10;
    } while(n>0 && br==0);
    if(br>0)
    {
        printf("your digit has been spoted \n");
    }
    else printf("your digit hasn't been spoted \n");

}