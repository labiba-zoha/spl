#include<stdio.h>
struct student {
    char name[50];
    int id;
    int marks;

};
int main()
{
    struct student st[4];
    for(int i=0;i<4;i++)
    {
       scanf("%s",st[i].name);
        scanf("%d",&st[i].id);
        scanf("%d",&st[i].marks);

    }
     int max=st[0].marks;
    int maxindex=0;
    for(int i=0;i<4;i++)
    {
        if(st[i].marks>max)
        {
         max=st[i].marks;
         maxindex=i;
        }
    }
    int min=st[0].marks;
    int minindex=0;
    for(int i=0;i<4;i++)
    {
        if(st[i].marks<max)
        {
         min=st[i].marks;
         minindex=i;
        }
    }
    printf("%s %d %d",st[maxindex].name,st[maxindex].id,st[maxindex].marks);
    printf("\n");
    printf("%s %d %d",st[minindex].name,st[minindex].id,st[minindex].marks);


}
