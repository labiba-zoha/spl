#include<stdio.h>
#include<string.h>
int main()
{

    char s[80];
    char t[80];
    gets(s);
    strcpy(t,s);
    strrev(t);
    if(strcmpi(s,t)==0)
        printf("%s is pandolium",s);
    else
        printf("%s is not a pandoilum",s);

}
