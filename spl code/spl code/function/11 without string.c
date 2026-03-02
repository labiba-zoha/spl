#include<stdio.h>
int string_leg(char ch[]);
int main()
{
   char string[100];
   int n;
   scanf("%d",&n);
   for(int i=0;i<n;i++)
   {
       scanf("%c",&string[i]);
   }
   int length=string_leg(string);
   printf("%d",length);

}
int string_leg(char ch[])
{   int i=0;
    while(ch[i]!='\0')
    {
        i++;
    }
    return i;
}

