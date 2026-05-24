#include <stdio.h>
#include "../include/student.h"

void display_students()
{
    Student s;

    FILE *fp;

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\n===== STUDENT RECORDS =====\n");

    while (fscanf(fp,
                  "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        printf("\nID      : %d\n", s.id);
        printf("Name    : %s\n", s.name);
        printf("Marks   : %.2f\n", s.marks);

        printf("---------------------------\n");
    }

    fclose(fp);
}
