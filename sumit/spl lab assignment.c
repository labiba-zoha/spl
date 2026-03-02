#include<stdio.h>
#include<string.h>


struct Book{
 int Book_ID;
 char Title_of_book[50];
 char Author_name[50];
 char Genre[50];
 int publication_year;
 char status[20];


};
void addBook(struct Book *catalog, int *numBooks);
void searchBook(struct Book *catalog, int numBooks, char *bookTitle);
void checkOutBook(struct Book *catalog, int numBooks, int bookID);
void returnBook(struct Book *catalog, int numBooks, int bookID);
void saveCatalogToFile(struct Book *catalog, int numBooks, char *filename);
void loadCatalogFromFile(struct Book *catalog, int *numBooks, char *filename);
void addBook(struct Book *catalog, int *numBooks)
{
    struct Book newbook;


    printf("Enter Book ID: ");
    scanf("%d", &newbook.Book_ID);
    printf("Enter Title: ");
    fflush(stdin);
    gets(newbook.Title_of_book);


    printf("Enter Author's Name: ");
    fflush(stdin);
    gets(newbook.Author_name);

    printf("Enter Genre: ");
    fflush(stdin);
    gets(newbook.Genre);

    printf("Enter Publication Year only the month: ");
    scanf("%d", &newbook.publication_year);
    strcpy(newbook.status, "Available");
    catalog[*numBooks] = newbook;
    (*numBooks)++;
    saveCatalogToFile(catalog, *numBooks, "catalog.txt");

    printf("Book added successfully!\n");
}
void searchbook( struct Book *catalog, int numBooks, char *bookTitle)
{
    int flag=0;
    for(int i=0;i<numBooks;i++)
    {
        if(strcmp(catalog[i].Title_of_book,bookTitle)==0)
        {
            flag=1;
            printf("Book ID: %d\n", catalog[i].Book_ID);
            printf("Title: %s\n", catalog[i].Title_of_book);
            printf("Author: %s\n", catalog[i].Author_name);
            printf("Genre: %s\n", catalog[i].Genre);
            printf("Publication Year: %d\n", catalog[i].publication_year);
            printf("Status: %s\n", catalog[i].status);
            break;
        }
    }
    if (flag==0) {
        printf("Book not found.\n");
    }



}
void checkOutBook(struct Book *catalog, int numBooks, int bookID) {
    for (int i = 0; i < numBooks; i++) {
        if (catalog[i].Book_ID ==bookID ) {
            if (strcmp(catalog[i].status, "Available") == 0) {
                strcpy(catalog[i].status, "Checked Out");
                printf("Book checked out successfully!\n");
                saveCatalogToFile(catalog, numBooks, "catalog.txt");
            } else {
                printf("SORRY!!!!This book is already checked out.\n");
            }
            return;
        }
    }
}
void returnBook(struct Book *catalog, int numBooks, int bookID) {
    for (int i = 0; i < numBooks; i++) {
        if (catalog[i].Book_ID == bookID) {
            if (strcmp(catalog[i].status, "Checked Out") == 0) {
                strcpy(catalog[i].status, "Available");
                printf("Book returned successfully!\n");
                saveCatalogToFile(catalog, numBooks, "catalog.txt");
            } else {
                printf("This book is already in the library.\n");
            }
            return;
        }
    }
}
void saveCatalogToFile( struct Book *catalog, int numBooks, char *filename)
{
    FILE *fb=fopen(filename,"w");
    if(fb==NULL)
    {
                printf("Error in the opening file.\n");
        return;
    }
     for (int i = 0; i < numBooks; i++) {
        fprintf(fb, "%d ;%s ;%s ;%s ;%d ;%s\n", catalog[i].Book_ID, catalog[i].Title_of_book, catalog[i].Author_name, catalog[i].Genre, catalog[i].publication_year, catalog[i].status);
    }

    fclose(fb);
    printf("Catalog saved  successfully!\n");


}


void loadCatalogFromFile(struct Book *catalog, int *numBooks, char *filename) {
    FILE *fb = fopen(filename, "r");
    if (fb == NULL) {
        printf("Error opening file for reading.\n");
        return;
    }
    *numBooks = 0;
    while (*numBooks < 100 && fscanf(fb, "%d;%s;%s;%s;%d;%s;\n",
           &catalog[*numBooks].Book_ID, catalog[*numBooks].Title_of_book,
           catalog[*numBooks].Author_name, catalog[*numBooks].Genre,
           &catalog[*numBooks].publication_year, catalog[*numBooks].status) == 6) {
        (*numBooks)++;


    }


    fclose(fb);
    printf("Catalog loaded from %s successfully!\n", filename);
}








int main() {
    struct Book library[100]; // Assuming a maximum of 100 books
    int count = 0;
    int choice;
    while(1)
    {

        printf("\t\t\tBook Management System TO Make Life Easier\n\n");

        printf("1. Add Book to the libaray\n");
        printf("2. Search Book in the libaray\n");
        printf("3. Check Out Book \n");
        printf("4. Return Book\n");
        printf("5. Save Catalog to File\n");
        printf("6. Load Catalog from File\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            addBook(library,&count);
            break;
       case 2:{
            char nameofthebook[100];
           printf("enter the book name::\n\n");
               fflush(stdin);
           gets(nameofthebook);
            searchbook(library,count,nameofthebook);
            break;
        }

        case 3 :
            {
                int bookin;
                printf("enter the book ID::\n\n");
                scanf("%d",&bookin);
                checkOutBook(library, count, bookin);
                break;
            }
        case 4:
            {
                int bookin;
                printf("enter the book ID::\n\n");
                scanf("%d",&bookin);
               returnBook(library, count, bookin);
                break;
            }
        case 5:{
            char filetoload[100];
                printf("Enter the name the of the file you wan to save\n\n: ");
                fflush(stdin);
                gets(filetoload);
                saveCatalogToFile(library,count, filetoload);
                break;
        }


        case 6:
            {
                char filetoload[100];
                printf("Enter the name the of the file you wan to save\n\n: ");
                fflush(stdin);
                gets(filetoload);
                loadCatalogFromFile(library,&count,filetoload);
                break;
            }
        case 7:
            printf("Ending the system....I hope You have a great time\n");
            return 0;

        default:
           printf ("invalid choice please enter again\n");

        }


    }
}






