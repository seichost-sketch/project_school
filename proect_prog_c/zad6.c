#include <stdio.h>
void main(){
    float sum, avg;
    int n;
    do{
        printf("enter the sum of all the grades:");
        scanf("%f", &sum);
    } while(sum<2);
    do{
        printf("enter the amount of students in the class:");
        scanf("%d", &n);
    } while(n<1);
    avg=sum/n;
    printf("the average one the test is %.2f \n", avg);
        
    
}