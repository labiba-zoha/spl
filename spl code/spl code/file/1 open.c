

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
    int a=24;
    char ch='p';
    float x=9.0;
    char str[20]="labiba";
    fprintf(fl,"%d %c %f %s",a,ch,x,str);
    fclose(fl);
    }
}

