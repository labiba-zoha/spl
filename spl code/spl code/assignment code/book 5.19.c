#include<stdio.h>
void asret(int n);
int main()
{
   int x;
   scanf("%d",&x);
   asret(x);

}
void asret(int side)
{
    int i,j;
    for(i=1;i<=side;i++)
    {
        for(j=1;j<=side;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}


