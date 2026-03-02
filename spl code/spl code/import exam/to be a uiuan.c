#include<stdio.h>
#include<string.h>
int main()
{
    char str1[]="Hello world.";
    char str2[]="Isn't it a great morning so far";
    int len=strlen(str2);
    printf("%d",len);
    char str3[]="Labiba.";
    char str4[]="To be a champion,become a UIUian";
    char conster[50]="";
    char result[50]="";
    strncat(conster,str1,6);
    strncat(conster,str3,7);
   str2[6]= toupper(str2[6]);
   str2[11]= toupper(str2[11]);
   str4[3]= toupper(str4[3]);
   str4[24]= toupper(str4[24]);
   strncat(conster,str2,9);
   strncat(conster,str2,31-(19));









    puts(conster);

}

