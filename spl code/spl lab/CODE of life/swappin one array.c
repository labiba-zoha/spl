#include<stdio.h>
int main()
{
    int a[50];
    int n,i;
    scanf("%d",&n);
    if(n%2!=0)
    {
        printf("enter an even number");
        return 0;
    }

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i=i+1)
    {
        int temp=a[i];
        a[i]=a[i+1];
        a[i+1]=temp;
    }
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }

}
