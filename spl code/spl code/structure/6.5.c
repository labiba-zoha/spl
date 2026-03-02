#include <stdio.h>
#include <string.h>

// Structure to store student information
struct Student {
    char name[50];
    int id;
    int marks[5]; // Marks for 5 CTs
    int totalMarks;
};

int main() {
    struct Student students[50];
    int i, j;

    // Input for 50 students
    for (i = 0; i < 2; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("ID: ");
        scanf("%d", &students[i].id);

        // Input marks for 5 CTs
        printf("Enter marks for 5 CTs: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &students[i].marks[j]);
        }
    }

    // Calculate total marks for each student
    for (i = 0; i < 2; i++) {
        students[i].totalMarks = 0;
        for (j = 0; j < 3; j++) {
            students[i].totalMarks += students[i].marks[j];
        }
    }

    // Find and print the highest marks scorer for each CT
    for (j = 0; j < 3; j++) {
        int maxIndex = 0;
        int maxMarks = students[0].marks[j];

        for (i = 1; i < 2; i++) {
            if (students[i].marks[j] > maxMarks) {
                maxMarks = students[i].marks[j];
                maxIndex = i;
            }
        }

        printf("For CT%d, the highest marks scorer is: %s\n", j + 1, students[maxIndex].name);
    }

    return 0;
}

