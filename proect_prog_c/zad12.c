#include <stdio.h>
void main()
{
    int max, n;
    printf("enter youre number:");
    scanf("%d", &n);
    max=0;
    while(n>0)
    {
        if(n%10>max)
        {
            max=n%10;
            
        }
        else{};
        n/=10;
            
    }
    printf("max =%d \n", max);
}