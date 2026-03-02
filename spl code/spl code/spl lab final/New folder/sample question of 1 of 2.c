#include<stdio.h>
void printprime(int ,int);
int prime(int num);
int main()
{
    int a,b;
    printf("enter the m from 2 as not 1 and 0 is not count\n");
    scanf("%d%d",&a,&b);
  printprime(a,b);
}
int prime(int num)
{ int flag=1;
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
           flag=0;
           break;
        }
    }
    return flag;
}
void printprime(int m,int n)
{
   // int num;
    for(int i=m;i<=n;i++)

    {
       if(prime(i)==1)//isprime{i)==0
       {
           printf("%d\n",i);
       }
    }

}
