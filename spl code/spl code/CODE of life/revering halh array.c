#include<stdio.h>
int main()
{
    int a[50];
    int n;
    int i;
    int b[50];

    scanf("%d",&n);
    if(n%2==0)
    {
        printf("enter odd number");
        return 0;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=n/2-1;i>=0;i--)
    {
        b[i]=a[i];
        printf("%d ",b[i]);
    }

      for(i=0;i<n;i++)
      {
          if(i==n/2)
          {
              b[i]=a[i];
              printf("%d ",b[i]);
          }
      }

    for(i=n-1;i>n/2;i--)
    {
        b[i]=a[i];
        printf("%d ",b[i]);
    }


}
