
#include<stdio.h>
int main()
{
    int a[100];
    int i,j;
    int n;
    int temp;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[j]<a[i])//a[i]>a[j]
            {
                temp  =a[j];
                a[j]=a[i];
                a[i]=temp;
            }
        }
    }
for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
}
