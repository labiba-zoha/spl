#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("data.txt","a");
    if(fl==NULL)
    {
        printf("error");
    }
    printf("sucessfully opend");
    int x,i;
    for(i=0;i<5;i++)
    {
        scanf("%d",&x);
        fprintf(fl,"%d\n",x);

    }
    fclose(fl);
}



