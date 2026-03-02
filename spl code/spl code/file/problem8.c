#include<stdio.h>
int main()
{

    float x;
    int i=0;
    FILE *fp;
   float sum=0;
    fp=fopen("sample.txt","r");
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
           i++;
        }
        fclose(fp);
    }
    float avg=sum/i;
    printf("sum=%f",avg);

}


