#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("str.txt","");
    if(fl==NULL)
    {
        printf("error");
    }
    else
    {
        char str[20];
        while(!feof(fl))
        {
            fscanf(fl,"%s",str);
            printf("%s",str);
        }
        fclose(fl);
    }
}
