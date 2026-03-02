#include<stdio.h>
int main()
{
    char grade;
    int acount;
    int bcount;
    int ccount;
    int dcount;
    int fcount;

    scanf("%c",&grade);
    while(grade!='w')
    {
          scanf("%c",&grade);
        switch(grade)
        {
            case'a':
            case'A':
            ++acount;
             break;
            case'b':
             case'B':
             ++bcount;
             break;
             case'c':
            case'C':
            ++ccount;
            break;
            case'd':
            case'D':
            ++dcount;
            break;
            case'f':
            case'F':
            ++acount;
            break;
            default:
                printf("incoorrect");
                break;



        }

    }
    printf("grade A=%d",acount);
    printf("grade B=%d",bcount);
    printf("grade C=%d",ccount);
    printf("grade D=%d",dcount);
    printf("grade F=%d",fcount);
}

