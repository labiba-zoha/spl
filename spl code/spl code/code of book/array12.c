#include<stdio.h>
int main()
{
    int roll[5];
    float mark[5];
    for(int i=0;i<5;i++)
    {
        scanf("%d",&roll[i]);

    }
    for(int i=0;i<5;i++)
    {
        printf("%d\n",roll[i]);
    }
    printf("\n");
    for(int i=0;i<5;i++)
    {
        scanf("%f",&mark[i]);

    }
    for(int i=0;i<5;i++)
    {
        printf("%f\n",mark[i]);
    }
}
