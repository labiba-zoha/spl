#include<stdio.h>
struct book{
    char name[50];
    char auth[50];
    int id;
};
void print(struct book *chapt)
{
   printf("%s\n",(chapt->name));
   printf("%s\n",(chapt->auth));
   printf("%d\n",(chapt->id));
}
int main()
{
    struct book b1;
    strcpy(b1.name,"lab");
    strcpy(b1.auth,"jk");
    b1.id=23;
    printf(&b1);
}
