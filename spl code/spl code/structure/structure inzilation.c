#include<stdio.h>
struct person
{
    int age;
    float salary;
};
int main()
{
    struct person person1,person2,person3;
     person1.age=40;
     person1.salary=345.6;

    person2.age=30;
    person2.salary=234.5;
    person3=person2;
   // printf("%d%f",person3.age,person3.salary);
    if(person1.age==person2.age)
        printf("same age");
    else
        printf("not same age");



}
