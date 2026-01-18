#include <stdio.h>
void main()
{
    int n;
    int a;
    printf("n=");
    scanf("%d", &n);
    a=0;
    do
    {
        int number;
        printf("number=");
        scanf("%d", &number);
        a=a+number;
        n=n-1;
    }
    while(n!=0);
    printf("Result: %d \n", a);
}