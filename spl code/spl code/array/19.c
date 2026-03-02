#include<stdio.h>
int main()
{
    char ch[30];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",&ch);
         printf("%s",ch[i]);
    }

}
