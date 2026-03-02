#include<stdio.h>
#include<windows.h>
int main()
{
    int i,j,k,n;
     scanf("%d",&n);
           //upper half
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {

            printf(" ");
            //sleep(10);

        }
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
            Sleep(1);
        }
        printf("\n");
    }
    //lower half


    for(i=1;i<=n-1;i++)//one line less
    {
        for(j=1;j<=i;j++)
        {

            printf(" ");
            //sleep(1);
        }
        for(k=1;k<=2*n-1-2*i;k++)
        {
            printf("*");
            Sleep(20);
        }
        printf("\n");
    }
}





