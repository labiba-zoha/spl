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
int main()
{
    struct student st;
    printf("enter a name");
    gets(st.name);
    printf("enter id");
    scanf("%d",&st.roll);
    printf("enter marks");
    scanf("%f",&st.mark);
    st.grade=findgrade(st);
    printf("%s %d %.2f %c",st.name,st.roll,st.mark,st.grade);

}
