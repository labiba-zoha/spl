#include<stdio.h>
struct person
{
    char name[20];
    int age;
    float salary;
};
int main()
{

     struct person people1,people2;
     strcpy(people1.name,"jamal bashie");
     strcpy(people2.name,"labiba kuro");
     people1.age=30;
     people2.age=21;
     people1.salary=2345.5;
     people2.salary=0.00;
     printf("people 1 information\n\n");
     printf("%s\n%d\n%f\n\n",people1.name,people1.age,people1.salary);
     printf("people 2 information\n\n");
     printf("%s\n%d\n%f",people2.name,people2.age,people2.salary);


}
