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
    struct stu s[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    scanf("%s",s[i].name);
    scanf("%d",&s[i].id);
    scanf("%d",&s[i].marks);
    }
    for(int i=0;i<n;i++)
    {
        s[i].cg=find(s[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%s\n",s[i].name);
        printf("%d\n",s[i].id);
        printf("%d\n",s[i].marks);
        printf("%c\n",s[i].cg);
    }


}

