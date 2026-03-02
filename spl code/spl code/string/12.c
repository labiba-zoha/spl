
#include<stdio.h>
#include<string.h>
int main(){
    char str[100]="",ch[100]="";
    gets(str);
    printf("Which Word:");
    gets(ch);



    int i=0,leng=0,count=0,pos=-1;
     while(str[i]!='\0'){

        leng++;
        i++;
    }
    int j,k;
    for(j=0;j<leng;j++){
        if(str[j]==ch[0]){
            for(k=1;k<leng;k++){
                if(str[j+k]!=ch[k]){
                    break;

                }
            }
            if(k==strlen(ch)){
               pos=j;
               count++;

               }
        }
    }

    if (pos==-1){
        printf("Not found");
    }
    else if(count>0){
        printf("Found:%d, %d times",pos,count);
    }

    return 0;
}
