#include <stdio.h>
void main(){
    int two=0, three=0, four=0, five=0, six=0, a, grade;
    do{
        printf("enter the amount of grades:");
        scanf("%d", &a);
    } while(a<=0);
    do{
        do{
            printf("enter the grade:");
            scanf("%d", &grade);
        } while(grade<=1 || grade>6);
        if(grade==2) two++;
        if(grade==3) three++;
        if(grade==4) four++;
        if(grade==5) five++;
        if(grade==6) six++;
        a--;
    } while(a!=0);
    if(six>0) printf("the bigest grade in the class is six and %d students has it \n", six);
    if(six==0 && five>0) printf("the bigest grade in the class is five and %d students has it \n", five);
    if(six==0 && five==0 && four>0) printf("the bigest grade in the class is four and %d students has it \n", four);
    if(six==0 && five==0 && four==0 && three>0) printf("the bigest grade in the class is three and %d students has it \n", three);
    if(six==0 && five==0 && four==0 && three==0 && two>0) printf("the bigest grade in the class is two and %d students ha it \n", two);
}
