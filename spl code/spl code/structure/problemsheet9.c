#include <stdio.h>
#include <string.h>

// Define a structure for student information
struct Student {
    char name[50];
    int id;
    float cgpa;
};

// Function to compare two students and return the one with the better CGPA
struct Student betterCGPA(struct Student a, struct Student b) {
    if (a.cgpa > b.cgpa) {
        return a;
    } else {
        return b;
    }
}

int main() {
    // Declare two student structures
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

    // Call the betterCGPA function to find the student with the better CGPA
    struct Student betterStudent = betterCGPA(student1, student2);

    // Display the information of the student with the better CGPA
    printf("\nStudent with Better CGPA:\n");
    printf("Name: %s\n", betterStudent.name);
    printf("ID: %d\n", betterStudent.id);
    printf("CGPA: %.2f\n", betterStudent.cgpa);

    return 0;
}

