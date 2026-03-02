#include<stdio.h>
int main()
{
    int i,j;
    int n,m;
    int a[50];
    int b[50];
    int c[50];
    int k=0;
    int flag=0;
    scanf("%d",&n);


    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

  scanf("%d",&m);
    for(i=0;i<m;i++)
    {
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            if(a[i]==b[j])
            {
                c[k]=a[i];
                k++;
                flag=1;
            }

        }
    }
    if(flag==0)
    {
        printf("empty set");
    }
    for(i=0;i<k;i++)
    {
        printf("%d",c[i]);
    }
}

