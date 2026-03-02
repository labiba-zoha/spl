#include<stdio.h>
int main()
{
    int a[100];
    int n,i;
    int deletindex;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter delete index");
    scanf("%d",&deletindex);
    for(i=deletindex;i<n;i++)
    {
        a[i]=a[i+1];
    }
    n--;
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }

}
