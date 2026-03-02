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

        switch(grade)
        {
            case 'a':
            case 'A':
            ++acount;
             break;
            case 'b':
             case 'B':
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
            ++fcount;
            break;
              case'\n':
          case'\t':
            case' ':
            break;
            default:
               printf("incoorrect");
                break;



        }
        scanf("%c",&grade);


    }
    printf("grade A=%d",acount);
    printf("grade B=%d",bcount);
    printf("grade C=%d",ccount);
    printf("grade D=%d",dcount);
    printf("grade F=%d",fcount);
}

