#include <stdio.h>
#include <stdbool.h>
void main()
{
    int num_1, num_2, num_3;
    printf("enter number 1 =");
    scanf("%d", &num_1);
    printf("enter number 2 =");
    scanf("%d", &num_2);
    printf("enter number 3 =");
    scanf("%d", &num_3);

    if ( num_1 > num_2 && num_1 > num_3) {
        printf("the bigest number is; %d \n", num_1);
    } else if (num_2 > num_1 && num_2 > num_3) {
        printf("the bigest number is; %d \n", num_2);
    } else if (num_3 > num_1 && num_3 > num_2) {
        printf("the bigest number is; %d \n", num_3);
    } else {
        printf("no biggest number; \n");
    }


    // if (num_1 > num_2) 
    //     {
    //     if (num_1 > num_3)
    //         printf("the bigest number is; %d \n", num_1);
        
    //     else (num_3 > num_1);
    //         printf("the bigest number is; %d \n", num_3);
    //     }
    // else;
    //     printf("the bgest number is; %d \n", num_3);

}