#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);

    printf("reverse=%d",rev(a));
}
int rev(int num)
{  static int  reverse=0,rem;
    if(num>0)
    {
        rem=num%10;
      reverse=reverse*10+rem;
      rev(num/10);
    }
    return reverse;
}

