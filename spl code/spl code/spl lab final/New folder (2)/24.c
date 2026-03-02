#include<stdio.h>
struct stu{
    char name[40];//1 student
    int id;
    int marks;
    char cg;

};
char find(struct stu k)
{
    char temp;
    if(k.marks>90&&k.marks<=100)
        temp='A';
   else if(k.marks>80&&k.marks<90)
        temp='B';
        else
            temp='c';
        return temp;

}
int main()
{
    struct stu p1;
    scanf("%s",p1.name);
    scanf("%d",&p1.id);
    scanf("%d",&p1.marks);
    p1.cg=find(p1);//fuction only pass the structure name.
    printf("%c",p1.cg);

}
