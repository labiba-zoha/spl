#include <stdio.h>
void printEvenOdd(int , int );



int main()
{
    int a,b;


    printf("Enter lower limit: ");
    scanf("%d", &a);
    printf("Enter upper limit: ");
    scanf("%d", &b);


    printOdd(a,b);

    return 0;
}



void printOdd(int lower , int upper)
{
    if(upper < lower)
        return;



     printf("%d, ", lower);
    printOdd(lower+ 2,upper);


}
