#include<stdio.h>
#include<string.h>

int main()
{
   char *ptr;
  char str[50];
  char word[50];
  gets(str);
  gets(word);
  ptr=str;
  int count=0;

  while((ptr=strstr(ptr,word))!='\0')
  {
      count++;
      ptr++;
  }
  printf("%d",count);

}

