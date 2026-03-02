#include <stdio.h>
#include <string.h>

// Define a structure for student information
struct Student_Info {
    char student_ID[20];
    char student_Name[50];
    float marks[5];
};

int main() {
    // Calculate the size of the students array based on the last four digits of your student ID
   // Replace 1234 with your actual last four digits

    // Declare an array of Student_Info structures
    struct Student_Info students[50];

    // Initialize default values for each student (replace with your own details)
    for (int i = 0; i <50 ; i++) {
        strcpy(students[i].student_ID, "0112310014");
        strcpy(students[i].student_Name, "labibabintezoha");

        for (int j = 0; j < 5; j++) {
            students[i].marks[j] = 0.0;
        }
    }

    // Input information for all students
    for (int i = 0; i < 50; i++) {
        printf("Enter details for student %d:\n", i + 1);

        printf("Student ID: ");
        scanf("%s", students[i].student_ID);

        printf("Student Name: ");
        scanf("%s", students[i].student_Name);

        printf("Enter marks for 5 subjects:\n");
        for (int j = 0; j < 5; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%f", &students[i].marks[j]);
        }
    }

    // Print the information for all students
    printf("\nStudent Information:\n");
    for (int i = 0; i < 50; i++) {
        printf("Student %d:\n", i + 1);
        printf("Student ID: %s\n", students[i].student_ID);
        printf("Student Name: %s\n", students[i].student_Name);
        printf("Marks for 5 subjects: ");
        for (int j = 0; j < 5; j++) {
            printf("%.2f ", students[i].marks[j]);
        }
        printf("\n");
    }

    return 0;
}

