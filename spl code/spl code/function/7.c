#include<stdio.h>
int sum1(int num[],int n);

int main()
{
  int x;
  int a[50];
  scanf("%d",&x);
  for(int i=0;i<x;i++)
  {
      scanf("%d",&a[i]);
  }

  printf("sum inside the function %d\n",sum1(a,x));
  printf("sum inside the main %d\n",sum1(a,x));
}

int sum1(int num[],int n)
{
    //int n;
    int sum=0;
    for(int i=0;i<n;i++)
    {

        sum=sum+num[i];
    }
    return sum;
}
