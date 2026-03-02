#include<stdio.h>
int main()
{   int x,i;
    FILE *fp;
    //printf("%d",14%20);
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
            //printf("%d",x);
            i++;
        }
        fclose(fp);
    }
    int medindex=i/2;
    printf("midindex=%d\n",medindex);


}
