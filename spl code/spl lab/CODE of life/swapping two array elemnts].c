#include<stdio.h>
int main()
{
    int a[50];
    int b[50];
    int m,i;
    int n,j;
    scanf("%d",&m);
    scanf("%d",&n);
    for(i=0;i<m;i++)
    {
        scanf("%d",&a[i]);
    }
    for(j=0;j<n;j++)
    {
        scanf("%d",&b[j]);
    }
    for(i=0,j=0;i<m+n,j<m+n;i++,j++)
    {
     int temp=a[i];
     a[i]=b[j];                         //a[i]=a[i]+b[j];
     b[j]=temp;                                  //b[j]=a[i]-b[j];
                                         //a[i]=a[i]-b[j];
    }
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
    for(j=0;j<m;j++)
    {
        printf("%d",b[j]);
    }

}
