
#include<stdio.h>
struct student{
    char name[50];
    int id;
    float marks;

};
int main()
{
    struct student s[4];
    for(int i=0;i<4;i++)
    {
        scanf("%s",s[i].name);
        scanf("%d",&s[i].id);
        scanf("%f",&s[i].marks);
    }
    float sum=0;
    for(int i=0;i<4;i++)
    {
      sum=sum+s[i].marks;
    }
    float avg=sum/4;
    for(int i=0;i<4;i++)
    {
        printf("%s %d %f",s[i].name,s[i].id,s[i].marks);
    }
    printf("\n%f",avg);
}
