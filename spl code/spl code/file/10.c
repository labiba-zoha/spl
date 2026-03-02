#include<stdio.h>
int main()
{
    FILE *f;
    f=fopen("num.txt","w");
    if(f==NULL)
        printf("error");
    else
    {
        int i;
        for(i=1;i<=10;i++)
        {
            fprintf(f,"%d",i);
        }
    }
}
