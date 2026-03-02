#include<stdio.h>
int fact(int);
int main()
{
  int x;
  scanf("%d",&x);
  printf("%d",fact(x));
}
int fact (int a)
{
    int fact =1;
    for(int i=1;i<=a;i++)
    {
       fact=fact*i;
    }
    return fact;
}
