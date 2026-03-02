#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
   int number=rev(a);
   if(number==a)
    printf("%d is a pandolim",a);
   else
    printf("%d is not a pandoilum",a);


}
int rev(int num)
{  static int  sum=0,rem;
    if(num>0)
    {
        rem=num%10;
      sum=sum*10+rem;
      rev(num/10);
    }
    return sum;
}


