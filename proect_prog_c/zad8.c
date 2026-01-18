#include <stdio.h>
void main()
{
    int n, br ;
    printf("enter number =");
    scanf("%d", &n);
    br=0;
    do
    {
        n=n/10;
        br++;
    } while(n!=0);
    printf("there are %d numbers in number \n", br);
}
