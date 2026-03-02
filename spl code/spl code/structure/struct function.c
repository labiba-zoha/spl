#include<stdio.h>
struct person
{
    char name[20];
    int age;
    float salary;
};
void display( struct person st )
{
    printf("%s\n",st.name);
    printf("%d",st.age);

}
int main()
{

     struct person people1;
     strcpy(people1.name,"jamal bashie");

     people1.age=30;

     people1.salary=2345.5;

     printf("people 1 information\n\n");
     printf("%s\n%d\n%f\n\n",people1.name,people1.age,people1.salary);
     display(people1);



}
