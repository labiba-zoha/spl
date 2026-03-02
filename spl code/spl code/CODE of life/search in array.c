#include<stdio.h>
int main()
{
    int i,n;
    int a[50];
    int tosearch;
    int flag=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the number to search");
    scanf("%d",&tosearch);

    for(i=0;i<n;i++)
    {
        if(a[i]==tosearch)
        {
            printf("found the number %d in index %d",tosearch,i);
            flag=1;
        }
    }

    if(flag==0)
        printf("not found");

}
