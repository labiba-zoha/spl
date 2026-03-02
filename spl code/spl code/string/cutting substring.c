#include<stdio.h>
int main()
{
    char str[100];
    char search[50];
    char *searchptr;
    gets(str);
    gets(search);
    strstr(str,search);
    searchptr=strstr(str,search);
 if(searchptr!='\0')
 {
     puts(searchptr);

 searchptr=strstr(searchptr+1,search);
 if(searchptr!='\0')
 {
     puts(searchptr);
 }
 }
 else
 {
     printf("search string not found");
 }


}


