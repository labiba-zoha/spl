#include<stdio.h>
int main()
{
    int i;
    int n;
    int temp=0;
    int a[20];
    scanf("%d",&n);
     if (n % 2 != 0) {
        printf("Error: n must be an even number.\n");
        return 0;
     }

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i=i+2)
    {
        temp=a[i];
        a[i]=a[i+1];
        a[i+1]=temp;
    }
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
}
