#include <stdio.h>
#include "student.h"
#include <string.h>

int main()
{
    Student listStudent[100];
    int lastStudentIndex = 0;
    int choice = 0;
    int sroll = 0;

    printf("===== STUDENT MANAGEMENT SYSTEM =====\n");

    while (1)
    {
        printf("\n1. Add Student");
        printf("\n2. Display All Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 4)
        {
            printf("Exiting the program...\n");
            break;
        }
        else if (choice == 1)
        {
            if (lastStudentIndex >= 100)
            {
                printf("Database full!\n");
                continue;
            }
            printf("Enter Student Roll: ");
            scanf("%d", &listStudent[lastStudentIndex].roll);

            printf("Enter Student Name: ");
            scanf("%s", listStudent[lastStudentIndex].name);

            printf("\nEnter marks:\n");
            printf("Marks in C: ");
            scanf("%d", &listStudent[lastStudentIndex].cmarks);
            printf("Marks in Java: ");
            scanf("%d", &listStudent[lastStudentIndex].javamarks);
            printf("Marks in DB: ");
            scanf("%d", &listStudent[lastStudentIndex].dbmarks);

            // --- NEW: Calculate Average ---
            listStudent[lastStudentIndex].average = (listStudent[lastStudentIndex].cmarks +
                                                     listStudent[lastStudentIndex].javamarks +
                                                     listStudent[lastStudentIndex].dbmarks) /
                                                    3.0;

            // --- NEW: Assign Grade based on Average ---
            float avg = listStudent[lastStudentIndex].average;
            if (avg >= 85)
            {
                listStudent[lastStudentIndex].grade = 'A';
            }
            else if (avg >= 70)
            {
                listStudent[lastStudentIndex].grade = 'B';
            }
            else if (avg >= 55)
            {
                listStudent[lastStudentIndex].grade = 'C';
            }
            else if (avg >= 40)
            {
                listStudent[lastStudentIndex].grade = 'D';
            }
            else
            {
                listStudent[lastStudentIndex].grade = 'F';
            }

            printf("Student Added Successfully!\n");
            lastStudentIndex++;
        }
        else if (choice == 2)
        {
            if (lastStudentIndex == 0)
            {
                printf("No student records found.\n");
                continue;
            }
            for (int i = 0; i < lastStudentIndex; i++)
            {
                printf("\n--- Student %d ---", i + 1);
                printf("\nStudent Roll: %d", listStudent[i].roll);
                printf("\nStudent Name: %s", listStudent[i].name);
                printf("\nMarks in C: %d", listStudent[i].cmarks);
                printf("\nMarks in Java: %d", listStudent[i].javamarks);
                printf("\nMarks in DB: %d", listStudent[i].dbmarks);
                // --- NEW: Display Avg & Grade ---
                printf("\nAverage Marks: %.2f", listStudent[i].average);
                printf("\nFinal Grade: %c\n", listStudent[i].grade);
            }
        }
        else if (choice == 3)
        {
            int found = 0;
            printf("Enter the roll: ");
            scanf("%d", &sroll);
            for (int i = 0; i < lastStudentIndex; i++)
            {
                if (sroll == listStudent[i].roll)
                {
                    printf("\n--- Student %d ---", i + 1);
                    printf("\nStudent Roll: %d", listStudent[i].roll);
                    printf("\nStudent Name: %s", listStudent[i].name);
                    printf("\nMarks in C: %d", listStudent[i].cmarks);
                    printf("\nMarks in Java: %d", listStudent[i].javamarks);
                    printf("\nMarks in DB: %d", listStudent[i].dbmarks);
                    // --- NEW: Display Avg & Grade ---
                    printf("\nAverage Marks: %.2f", listStudent[i].average);
                    printf("\nFinal Grade: %c\n", listStudent[i].grade);
                    found = 1;
                    break;
                }
            }
            if (!found)
            {
                printf("Student not found.\n");
            }
        }
        else
        {
            printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
