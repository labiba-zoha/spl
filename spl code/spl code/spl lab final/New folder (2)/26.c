#include<stdio.h>
struct stu{
    char name[40];//1 student
    int id;
    int marks;


};
float avger(struct stu k[],int n)
{
    float sum=0;
    float res;
    for(int i=0;i<n;i++)
    {
      sum=sum+k[i].marks;
    }
    res=sum/n;
    return res;

}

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
    float average=avger(s,n);
    printf("%f",average);
}








