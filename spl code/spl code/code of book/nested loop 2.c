#include<stdio.h>
int main()
{
    int i;
    int j;
    int k;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=3;j++)
        {
            for(k=1;k<=2;k++)
            {
                printf("how are you i,j, k=%d%d%d \n",i,j,k);
            }
            printf("hello i, j,k=%d%d%d\n",i,j,k);
        }
        printf("hi i,j,k= %d%d%d\n",i,j,k);
    }
     printf("bye");
}
