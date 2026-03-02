#include<stdio.h>
int main()

{
    int a[100];
    int n;
    int i,j,k;

    printf("enter the size of array\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

int flag=0;
    for(i=0;i<n;i++)

    {    for(int j=i+1;j<n;j++)
          {
              if(a[i]==a[j])
              {
                 for(k=j;k<n;k++)
                 {
                     a[k]=a[k+1];
                     n--;
                     j--;
                 }
              }
          }


    }
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
}










