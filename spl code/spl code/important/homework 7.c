#include<stdio.h>
int main()
{
    char grade;
    int acount=0;
    int bcount=0;
    int ccount=0;
    int dcount=0;
    int fcount=0;

    scanf("%c",&grade);
    while(grade!='w')
    {
       if(grade=='A'||grade=='a')
       {
           ++ acount;
       }
else if (grade=='B'||grade=='b')
{
    ++bcount;
}
else if(grade=='C'||grade=='c')

{
    ++ccount;
}
else if (grade=='D'||grade=='d')
{
 ++ dcount;
}
else if(grade=='f'||grade=='F')
{
    ++fcount;
}
  else if(grade=='\n'||grade=='\t'||grade== ' ')
{

}
else{
        printf("%s","incorrect");
        puts("enter a new grade");
}

        scanf("%c",&grade);


    }
    printf("grade A=%d",acount);
    printf("grade B=%d",bcount);
    printf("grade C=%d",ccount);
    printf("grade D=%d",dcount);
    printf("grade F=%d",fcount);
}

