#include <stdio.h>
void printEven(int , int );



int main()
{
    int a,b;


    printf("Enter lower limit: ");
    scanf("%d", &a);
    printf("Enter upper limit: ");
    scanf("%d", &b);


    printEven(a,b);

    return 0;
}



void printEven(int lower , int upper)
{
    if(upper < lower)
        return;


    if(lower%2==0){
     printf("%d, ", lower);
    }
    printEven(lower+1 ,upper);


}

