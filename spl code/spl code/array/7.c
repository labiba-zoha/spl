#include<stdio.h>
int main()
{
    char ch[100];
    int n,i;
    int count=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%c",&ch[i]);
        if(ch[i]=='A'||ch[i]=='E'||ch[i]=='I'||ch[i]=='O'||ch[i]=='U')
        {
            count++;
        }

    }
    printf("%d",count);

}
