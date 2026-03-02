#include<stdio.h>
int main()
{
    int max=0;
    int i,x;
    FILE *fp;
    fp=fopen("numbers.txt","r");
    if(fp==NULL)
    {
        printf("error");
    }
    else
    {
        while(!feof(fp))
        {
            fscanf(fp,"%d",&x);
            if(x>max)
            {
                max=x;
            }
        }
        fclose(fp);
    }
    printf("max=%d",max);

}
