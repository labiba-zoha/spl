#include<stdio.h>
struct books{

    char title[50];
    char author[50];
    char group;
    int bookid;

};
void printbook(struct books *aptr)

{
  printf("%s\n",aptr->title);
   printf("%s\n",aptr->author);
    printf("%c\n",aptr->group);
     printf("%d\n",aptr->bookid);
}
int main()
{
    struct books b;
    strcpy(b.title,"labiba");
    strcpy(b.author,"jk");
    b.group='c';
    b.bookid=1;
   // struct books *pt;
   // pt=&b;
    printbook(&b);///pt==&b;
}
