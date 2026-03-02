#include<stdio.h>
int main()
{
    FILE *fl;
    fl=fopen("student.txt","r");
    if(fl==NULL)
    {
        printf("error");
    }
    else{
    printf("sucessfully opend\n");

    int a;

    char b;
    float c;
    fscanf(fl,"%d %c %f",&a,&b,&c);
    printf("%d %c %f",a,b,c);
    fclose(fl);
    }
}


