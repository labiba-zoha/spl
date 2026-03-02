#include<stdio.h>
struct DAY{
    int day;
    int month;
    int year;

};
int main()
{
    struct DAY a,b;
    scanf("%d %d %d",&a.day,&a.month,&a.year);
    scanf("%d %d %d",&b.day,&b.month,&b.year);
    printf("%d %d %d\n\n",a.day,a.month,a.year);
    printf("%d %d %d\n\n",b.day,b.month,b.year);

}
