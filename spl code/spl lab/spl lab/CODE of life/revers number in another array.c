#include<stdio.h>
int main()
{
    int i,j;
    int a[50];
     int b[50];
     int n;
     scanf("%d",&n);
     for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0,j=0;i<n,j<n;i++,j++)
    {
        b[j]=a[i];
    }
    for(j=n-1;j>=0;j--)
    {
        printf("%d ",a[j]);
    }
}
