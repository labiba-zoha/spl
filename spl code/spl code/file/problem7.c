#include<stdio.h>
int main()
{
    int max=0;
    float x;
    FILE *fp;
   float sum=0;
    fp=fopen("numbers.txt","r");
    if(fp==NULL)
    {
        printf("error");
    }
    else
    {
        while(!feof(fp))
        {
           fscanf(fp,"%f",&x);
           sum=sum+x;
        }
        fclose(fp);
    }
    printf("sum=%f",sum);

}

