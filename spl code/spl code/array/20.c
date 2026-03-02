#include<stdio.h>
int main()
{
    int a[50];
    int b[50];
    int c[50];
    int i;
    int n;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++)
    {
        c[i]=(a[i]+b[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("%d\n",c[i]);//printf("%d\n",a[i]+b[i]
    }
}

