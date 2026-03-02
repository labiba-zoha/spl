#include<stdio.h>
int main()
{
    int a[50];
    int b[50];

    int n1;
    int n2;
    int i;
    scanf("%d",&n1);
    for(i=0;i<n1;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("before swapping");
    for(i=0;i<n1;i++)
    {
        printf("a=%d ",a[i]);
    }

    scanf("%d",&n2);
     for(i=0;i<n2;i++)
    {
        scanf("%d",&b[i]);
    }
     printf("before swapping");
    for(i=0;i<n2;i++)
    {
        printf("b= %d ",b[i]);
    }

    for(i=0;i<n1+n2;i++)
    {
        a[i]=a[i]+b[i];
        b[i]=a[i]-b[i];
        a[i]=a[i]-b[i];      // temp=a[i];
             //a[i]=b[i];
              //b[i]=temp;
    }
    for(i=0;i<n2;i++)
    {
      printf("a=(%d)\n",a[i]);
    }
    for(i=0;i<n1;i++)
    {
        printf("b=%d  ",b[i]);
    }
}
