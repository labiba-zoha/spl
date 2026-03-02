#include<stdio.h>
#include<string.h>

struct pcard{
    char name[20];
    int stage;
    int hp;
};

int end_letter(char *str,char X){

   int  len=strlen(str);

    if(str[len-1]==X){
    return 1;
    }
    return 0;
}

int main(){

    int num;
    scanf("%d",&num);
    int price=0;
    struct pcard poco[num];

    for(int i=0;i<num;i++){
        price+=50;
        scanf("%s",poco[i].name);
        scanf("%d",&poco[i].stage);
        scanf("%d",&poco[i].hp);

        if(poco[i].stage==1){
            price+=30;
        }
        else if(poco[i].stage==2){
            price+=70;
        }


        if(end_letter(poco[i].name,'X')){
            price+=200;
        }
        price+=poco[i].hp;

        fflush(stdin);
    }

    printf("Price:%d\n",price);

    return 0;

}
