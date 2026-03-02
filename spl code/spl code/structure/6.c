#include<stdio.h>
struct books {
    char name[50];
    int id;
    int marks;
    char grade;
};
char findgrade(struct books a)
{
    char g;

    if(a.marks>=90&&a.marks<=100)
        g='A';
       else if(a.marks>=80&&a.marks<90)
        g='B';
        else if(a.marks>=70&&a.marks<80)
        g='C';

        if(a.marks>=60&&a.marks<70)
        g='D';
        if(a.marks>=0&&a.marks<60)
        g='F';
        return g;
}
int main()
{
    struct books b[2];
    for(int i=0;i<2;i++)
    {
        fflush(stdin);
        gets(b[i].name);
        scanf("%d",&b[i].id);
        scanf("%d",&b[i].marks);
        b[i].grade=findgrade(b[i]);

    }
    int max=b[0].marks;
    int maxindex=0;
    for(int i=0;i<2;i++)
    {
        if(b[i].marks>max)
        {
         max=b[i].marks;
         maxindex=i;
        }
    }
    printf("%d\n",max);
    for(int i=0;i<2;i++)
    {
        printf("%s %d %d %c\n",b[i].name,b[i].id,b[i].marks,b[i].grade);
    }
    //



}
