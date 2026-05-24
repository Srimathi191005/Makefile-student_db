#include <stdio.h>
#include "../include/student.h"

void search_student()
{
    int search_id;

    Student s;

    FILE *fp;

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("No records found\n");
        return;
    }

    printf("Enter Student ID to search: ");
    scanf("%d", &search_id);

    while (fscanf(fp,
                  "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        if (s.id == search_id)
        {
            printf("\nStudent Found\n");

            printf("ID     : %d\n", s.id);
            printf("Name   : %s\n", s.name);
            printf("Marks  : %.2f\n", s.marks);

            fclose(fp);
            return;
        }
    }

    printf("Student not found\n");

    fclose(fp);
}
