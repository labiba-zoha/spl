#include<stdio.h>
int main()
{
    int a[30];
    int b[30];
    int i,j;
    int n;
    int flag=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(j=0;j<n;j++)
    {
        scanf("%d",&b[j]);
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(a[i]==b[j])
            {
                flag=1;
            }
        }
        if(flag==0)
        {
            printf("%d",a[i]);

        }
        flag=0;
    }

}
