#include<stdio.h>
struct stu{
    char name[40];//1 student
    int id;
    int marks;


};


int main()
{
    struct stu s[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
    scanf("%s",s[i].name);
    scanf("%d",&s[i].id);
    scanf("%d",&s[i].marks);
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+s[i].marks;
    }
    int avg;
    avg=sum/n;
    printf("%d",avg);
}








