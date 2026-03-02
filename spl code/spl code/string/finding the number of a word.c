
#include<stdio.h>
int main()
{
    char str[100];
    gets(str);
    char x;
    scanf("%c",&x);//last
    int position=-1;
    int i;
   for(i=0;str[i]!=0;i++)
   {
       if(str[i]==x)
       {
           position=i;
       }
   }
    if(position==-1)
    printf("not found");
    else
        printf("found %d",position);
}
