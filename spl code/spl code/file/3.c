#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("data.txt","w");
    if(fl==NULL)
    {
        printf("error");
    }
    else{
    printf("sucessfully opend");
    int x,i;
    for(i=0;i<5;i++)
    {
        scanf("%d",&x);
        fprintf(fl,"%d",x);
    }
    fclose(fl);
    }
}


