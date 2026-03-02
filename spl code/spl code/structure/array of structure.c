#include<stdio.h>
struct person
{
    int age;
    float salary;
};
int main()
{

    struct person pers[50];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter age");
        scanf("%d",&pers[i].age);
        printf("enter salary");
        scanf("%f",&pers[i].salary);
    }
    for(int i=0;i<n;i++)
    {

        printf("%d\n\n",pers[i].age);

        printf("%f\n\n",pers[i].salary);
    }




}

