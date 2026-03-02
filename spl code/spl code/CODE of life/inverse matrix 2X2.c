#include<stdio.h>
int main()
{

    float a[2][2];
    float in[2][2];
    int i,j;
    int del=0;
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%f",&a[i][j]);
        }
    }
    del=(a[0][0]*a[1][1])-(a[1][0]*a[0][1]);
    if(del==0)
    {
        printf("the matrix doesnot have inverse");
        return 0;

    }
    in[0][0]=a[1][1];
    in[0][1]=-a[0][1];
    in[1][0]=-a[1][0];
    in[1][1]=a[0][0];
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            in[i][j]=(in[i][j]/del);
        }
    }
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%.1f ",in[i][j]);
        }
        printf("\n");
    }

}
