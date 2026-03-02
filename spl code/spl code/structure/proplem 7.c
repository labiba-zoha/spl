#include <stdio.h>
#include <string.h>

// Define the record structure
struct Record {
    char name[50];
    int id[20];
    char phone[12];
    char birthdate[11];
};

int main() {
    // Create a structure variable 'myself' and assign values
    struct Record myself;
    strcpy(myself.name, "Shakib Al Hasan");
    strcpy( myself.id, "01120201568");//int 9 and 8 doesnot work
    strcpy(myself.phone, "01673476412");
    strcpy(myself.birthdate, "20-05-2003");

    // Extract birth year from the birthdate
    int birthYear;
    sscanf(myself.birthdate, "%*d-%*d-%4d", &birthYear);

    // Display information
    printf("My name is: %s\n", myself.name);
    printf("My student id: %s\n", myself.id);
    printf("My phone: %s\n", myself.phone);
    printf("My Birthdate: %s\n", myself.birthdate);
    printf("My Birthyear: %d\n", birthYear);

    return 0;
}
