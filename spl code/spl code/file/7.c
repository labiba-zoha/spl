#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("la.txt","w");
    if(fl==NULL)
    {
        printf("error");
    }
    else
    {
        int i,x;
        for(i=1;i<=5;i++)
        {
            scanf("%d",&x);

        }
        fprintf(fl,"%d",x);
    }
}
