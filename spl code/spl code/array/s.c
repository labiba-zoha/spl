#include<stdio.h>
int main()
{
    int a[20]={0};
    int i;
    int b;
    int n;
    scanf("%d",&n);
    if(n!=0)
    {
        printf("enter even number");
        return 0;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    for(i=0;i<n;i=i+2)
    {
        b=a[i];
        a[i]=a[i+1];
        a[i+1]=b;
    }
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }


}
