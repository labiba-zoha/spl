#include<stdio.h>

int Odd(int lower , int upper)
{
    if(upper < lower)
        return 0;




    return lower+Odd(lower+ 2,upper);


}

int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int sum=Odd(a,b);
    printf("%d",sum);
}

