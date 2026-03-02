#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("data.txt","a");
    if(fl==NULL)
    {
        printf("error");
    }
    else{
    printf("sucessfully opend");
    int a=25;
    char ch='q';
    float x=10.0;
    char str[20]="niama";
    fprintf(fl,"%d %c %f %s",a,ch,x,str);
    fclose(fl);
    }
}


