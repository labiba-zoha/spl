#include<stdio.h>
struct student{
    char name[20];
    int id;
    float mark;
     char grade;
};
int main()
{
    struct student st[100];
    for(int i=0;i<3;i++)
    {
        scanf("%s",st[i].name);
        scanf("%d",&st[i].id);
        scanf("%f",&st[i].mark);
        if(st[i].mark>=90&&st[i].mark<=100)
        {
            st[i].grade='A';
        }
       else if(st[i].mark>=80&&st[i].mark<90)
        {
            st[i].grade='B';
        }
        else if(st[i].mark>=70&&st[i].mark<80)
        {
            st[i].grade='C';
        }
        else if(st[i].mark>=60&&st[i].mark<70)
        {
            st[i].grade='D';
        }
        else
            st[i].grade='F';

    }
    int max=st[0].mark;
    int min=st[0].mark;
    int maxindex=0;
    int minindex=0;
    for(int i=1;i<3;i++)
    {
        if(st[i].mark>max)
        {
            max=st[i].mark;
            maxindex=i;
        }
    }
    for(int i=1;i<3;i++)
    {
        if(st[i].mark<max)
        {
            min=st[i].mark;
            minindex=i;
        }
    }
    printf("printing the information of the hights marks\n\n");
    printf("%s\n",st[maxindex].name);
    printf("%d\n",st[maxindex].id);
    printf("%f\n",st[maxindex].mark);
    printf("%c\n",st[maxindex].grade);
    printf("\n");
    printf("printing the information of the lowest marks\n\n");
    printf("%s",st[minindex].name);
    printf("%d",st[minindex].id);
    printf("%f",st[minindex].mark);
    printf("%c",st[minindex].grade);




}
