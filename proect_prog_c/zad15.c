#include <stdio.h>
void main()
{
    int n,div;
    do
    {
        printf("enter youre number:");
        scanf("%d", &n);
    } while(n<=2);
    div=2;
    do
    {
        if(n%div==0)
        {
            printf("%d \n", div);
        }
        div++;
    } while(div<=n);
}
