#include<stdio.h>
void number(int n);
int main()
{
   int num;
   scanf("%d",&num);
   number(num);
}
void number(int n)
{   if(n==0)
     return ;


    number(n-1);
    printf("%d\n",n);
}

