#include<stdio.h>
struct student{
    char name[20];
    int roll;
    float mark;
     char grade;
};
char findgrade(struct student k)
{  char g;
    if(k.mark>=90&&k.mark<=100)
        g='A';
       else if(k.mark>=80&&k.mark<90)
        g='B';
        else if(k.mark>=70&&k.mark<80)
        g='C';

       else if(k.mark>=60&&k.mark<70)
        g='D';
        else
        g='F';
        return g;
}

float avg( struct student a[],int n)
{  int sum=0;
 float avg;
    for(int i=0;i<n;i++)
    {
        sum=sum+a[i].mark;
    }
    avg=sum/n;
    return avg;
}
int main()
{
    struct student st[50];
    int n;
    fflush(stdin);
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    printf("enter a name");
    fflush(stdin);
    gets(st[i].name);
    printf("enter id");
    scanf("%d",&st[i].roll);
    printf("enter marks");
    scanf("%f",&st[i].mark);
    st[i].grade=findgrade(st[i]);//function inside vs function only array name
    }
    for(int i=0;i<n;i++){

    printf("%s %d %.2f %c\n",st[i].name,st[i].roll,st[i].mark,st[i].grade);
    }
    float avger=avg(st,n);
    printf("%f",avger);

}

