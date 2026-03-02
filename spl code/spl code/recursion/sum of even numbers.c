#include <stdio.h>
void printEven(int , int );



int main()
{
    int a,b;


    printf("Enter lower limit: ");
    scanf("%d", &a);
    printf("Enter upper limit: ");
    scanf("%d", &b);


    int sum=Even(a,b);
    printf("%d",sum);


}



int Even(int lower , int upper)
{
    if(upper < lower)
        return 0;


    if(lower%2==0){
     return lower+ Even(lower+1 ,upper);


    }
    else
    {
         return Even(lower+1 ,upper);

    }

}


