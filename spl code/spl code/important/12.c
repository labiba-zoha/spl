#include<stdio.h>
int main()

{
    int a[100];
    int b[100];
    int c[100];
    int n1,n2;
    int i,j;
    int flag=0;

    printf("enter the size of array\n");
    scanf("%d",&n1);
    for(i=0;i<n1;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&n2);
    for(i=0;i<n2;i++)
    {
        scanf("%d",&b[i]);
    }


    for(i=0;i<n1;i++)

    {    for( j=0;j<n2;j++)
          {
              if(b[i]==a[j])
              {
                  flag=1;

              }
          }


    }
    if(flag==1)
    {
        printf("%d",b[i]);
    }
}










