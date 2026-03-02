
#include<stdio.h>
int main(void)
{
    int acount=0;
    int bcount=0;
    int ccount=0;
    int dcount=0;
    int fcount=0;
    int grade=0;
    while((grade=getchar() ) !='w')
    {
        switch(grade){
        case'A':
        case'a':
            acount++;
            //break;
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
            ++fcount;
            break;
        case'\n':
        case'\t':
            case' ':
            break;
             default:
            printf("incorrect");
            break;

    }
}

    printf("a=%d\n",acount);
    printf("b=%d\n",bcount);
    printf("c=%d\n",ccount);
    printf("d=%d\n",dcount);
    printf("f=%d\n",fcount);
}
