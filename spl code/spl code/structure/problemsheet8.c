#include <stdio.h>

// Define a structure for student information
struct Student {
    char name[50];
    int id;
    float cgpa;
};

int main() {
    // Declare two variables to store student information
    struct Student student1, student2;

    // Input information for the first student
    printf("Enter details for the first student:\n");
    printf("Name: ");
    scanf("%s", student1.name);
    printf("ID: ");
    scanf("%d", &student1.id);
    printf("CGPA: ");
    scanf("%f", &student1.cgpa);

    // Input information for the second student
    printf("Enter details for the second student:\n");
    printf("Name: ");
    scanf("%s", student2.name);
    printf("ID: ");
    scanf("%d", &student2.id);
    printf("CGPA: ");
    scanf("%f", &student2.cgpa);

    // Compare CGPAs and print the information of the student with the better CGPA
    if (student1.cgpa > student2.cgpa) {
        printf("Student with better CGPA:\n");
        printf("Name: %s\n", student1.name);
        printf("ID: %d\n", student1.id);
        printf("CGPA: %.2f\n", student1.cgpa);
    } else if (student2.cgpa > student1.cgpa) {
        printf("Student with better CGPA:\n");
        printf("Name: %s\n", student2.name);
        printf("ID: %d\n", student2.id);
        printf("CGPA: %.2f\n", student2.cgpa);
    } else {
        printf("Both students have the same CGPA.\n");
    }

    return 0;
}

