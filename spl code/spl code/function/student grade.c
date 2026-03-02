#include<stdio.h>
int tomarks(int marks);
int main()
{
    int grade;
    scanf("%d",&grade);
    if(tomarks(grade)==4)

        printf("4A");
    else if(tomarks(grade)==3)

        printf("3B");
     else if(tomarks(grade)==2)

        printf("2C");

       else  if(tomarks(grade)==1)

        printf("1D");
        else
            printf("0F");

}
int tomarks(int marks)
{
    if(marks>=90&&marks<=100)
        return 4;
    else if(marks>=80&&marks<90)
        return 3;
    else if(marks>=70&&marks<80)
        return 2;
    else if(marks>=60&&marks<70)
        return 1;
    else
        return 0;
}
