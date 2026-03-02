#include<stdio.h>
struct person
{
    char name[20];
    int age;
    float salary;
};
int main()
{

    struct person people[50];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
         fflush(stdin);
        gets(people[i].name);

        scanf("%d",&people[i].age);
        scanf("%f",&people[i].salary);

    }
    for(int i=0;i<n;i++)
    {
        printf("%s\n",people[i].name);
        printf("%d\n",people[i].age);
        printf("%f\n",people[i].salary);
    }


}

