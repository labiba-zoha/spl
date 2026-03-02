#include<stdio.h>
struct stu{
    char name[40];//1 student
    int bookid;
    char author[30];


};


int main()
{
    struct stu a;
    strcpy(a.name,"harry");
    strcpy(a.author,"jk");
    a.bookid=23;
    printf("%s",a.name);
    printf("%s",a.author);
    printf("%d",a.bookid);
}
