#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
    int x;
    scanf("%d",&x);
    int pos=0;

   int len=strlen(str);
   if(x>len)
    printf("not found");

   printf("%c",str[x]);

}



