#include <stdio.h>

struct Student {
    char name[100];
    char id[20];
    float cgpa;
};

int main() {
    struct Student students[2]; // Declare an array to store information for two students

    // Input information for the first student
    printf("Enter information for the first student:\n");
    printf("Name: ");
    scanf("%s", students[0].name);
    printf("ID: ");
    scanf("%s", students[0].id);
    printf("CGPA: ");
    scanf("%f", &students[0].cgpa);

    // Input information for the second student
    printf("Enter information for the second student:\n");
    printf("Name: ");
    scanf("%s", students[1].name);
    printf("ID: ");
    scanf("%s", students[1].id);
    printf("CGPA: ");
    scanf("%f", &students[1].cgpa);

    // Display information for both students
    printf("\nInformation for the first student:\n");
    printf("Name: %s\n", students[0].name);
    printf("ID: %s\n", students[0].id);
    printf("CGPA: %.2f\n", students[0].cgpa);

    printf("\nInformation for the second student:\n");
    printf("Name: %s\n", students[1].name);
    printf("ID: %s\n", students[1].id);
    printf("CGPA: %.2f\n", students[1].cgpa);

    return 0;
}

