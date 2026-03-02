#include<stdio.h>
int minarr(int min[50],int n);

int main()
{
    int x;
    int i;
    int a[50];
    int minium=0;
    scanf("%d",&x);
    for(i=0;i<x;i++)
    {
        scanf("%d",&a[i]);
    }
   minium=minarr(a,x);
   printf("%d",minium);
}
int minarr(int min[],int n)
{
    int i;

    int min1=min[0];
    for(i=1;i<n;i++)
    {
        if(min[i]<min1)
        {
            min1=min[i];
        }
        return min1;
    }
}
