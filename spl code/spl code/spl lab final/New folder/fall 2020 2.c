#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);
   for(int i=0;i<n;i++)
   {   int a=fib(i);

        if(a%2==1)
        {
            printf("%d #",a);
        }
       else if(a%2==0)
       {
           printf("%d $",a);


    }
}
}
int fib(int a)
{
    if(a==0)
        return 0;
    if(a==1)
        return 1;
    return fib(a-1)+fib(a-2);
}
