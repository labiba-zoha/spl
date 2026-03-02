#include<stdio.h>
struct stu{
    char name[40];//1 student
    int id;
    int marks;


};


int main()
{
    struct stu s[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
    scanf("%s",s[i].name);
    scanf("%d",&s[i].id);
    scanf("%d",&s[i].marks);
    }
   //find max marks;
   int max=s[0].marks;
   int index=0;
   for(int i=0;i<n;i++)
   {
       if(s[i].marks>max)
       {
           max=s[i].marks;
           index=i;
       }
   }
   printf("%s\n",s[index].name);
   printf("%d\n",s[index].id);
   printf("%d\n",s[index].marks);
}









