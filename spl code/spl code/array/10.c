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
    for(i=n-1,j=0;i>=0;i--,j++)
    {
        b[j]=a[i];
    }
    for(i=0;i<n;i++)
    {
        printf("%d\t\t %d\n",a[i],b[i]);

    }
}
