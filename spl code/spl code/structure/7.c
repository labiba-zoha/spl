#include<stdio.h>
struct student {
    char name[50];
    int id;
    float marks;

};
int main()
{
    struct student b[4];
    for(int i=0;i<4;i++)
    {
        fflush(stdin);
        gets(b[i].name);
        scanf("%d",&b[i].id);
        scanf("%f",&b[i].marks);


    }
    float avg;
    float sum=0;
    for(int i=0;i<4;i++)
    {
        sum=sum+b[i].marks;
    }
    avg=sum/4;




   printf("%f",avg);
}
