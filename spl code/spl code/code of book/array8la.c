#include<stdio.h>
int main()
{
    int n;
    int i;
    int number[1000];
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&number[i]);
    }
    int max=number[0];
    for(i=1;i<n;i++)
    {
        if(number[i]>max)
        {
            max=number[i];
        }
    }
    printf(" max=%d",max);
}
