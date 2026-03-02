#include<stdio.h>
int main()
{
    int a[50];
    int *p;
    p=a;
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",(p+i));//(a+i)
    }
    for(int i=n-1;i>=0;i--)
    {
        printf("%d ",*(p+i));
    }
}

