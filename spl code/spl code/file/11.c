#include<stdio.h>
int main()
{
    FILE *f;
    f=fopen("jhorna.txt","r");
    if(f==NULL)
        printf("error");
    else
    {
        int i;
        while(!feof(f))
        {
            fscanf(f,"%d",&i);
            printf("%d ",i);
        }
        fclose(f);
    }
}

