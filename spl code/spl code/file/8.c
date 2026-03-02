#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("data.txt","r");
    if(fl==NULL)
    {
        printf("error");
    }
    else
    {
        int a;
        char c;
        float x;
        char str[20];
        while(!feof(fl))
        {
            fscanf(fl,"%d %c %f %s",&a,&c,&x,str);
            printf("%d %c %f %s",a,c,x,str);
        }
        fclose(fl);
    }
}
