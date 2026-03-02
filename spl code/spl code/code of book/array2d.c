#include<stdio.h>
int main()
{
    int week[2][3];
     int i;
     int j;
     for(i<0;i<2;i++)
     {
         for(j=0;j<3;j++)
         {
             scanf("%d",&week[i][j]);
         }
     }
    for(i=0;i<2;i++)
    {
        for( j=0;j<3;j++)
        {
            printf("%d",week[i][j]);
        }
        printf("\n");
    }

}
