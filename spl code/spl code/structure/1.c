#include<stdio.h>
struct DAY{
    int day;
    int month;
    int year;

};
int main()
{
    struct DAY a,b;
    a.day=10;
    a.month=7;
    a.year=2020;
    b.day=20;
    b.month=6;
    b.year=2021;
    printf("%d %d %d\n\n",a.day,a.month,a.year);
    printf("%d %d %d\n\n",b.day,b.month,b.year);

}
