#include<stdio.h>
int main()
{
    int a,*aptr;
    aptr=&a;
    for(int i=0; i<5; i++)
    {
        scanf("%d",aptr+i);
    }
    for(int i=0; i<5; i++)
    {
        printf("%d",*(aptr+i));
    }
    return 0;
}
