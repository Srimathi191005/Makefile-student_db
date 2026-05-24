#include <stdio.h>
#include "../include/student.h"

void add_student()
{
    Student s;

    FILE *fp;

    fp = fopen("students.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to open file\n");
        return;
    }

    printf("Enter Student ID: ");
    scanf("%d", &s.id);

    printf("Enter Student Name: ");
    scanf("%s", s.name);

    printf("Enter Student Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp, "%d %s %.2f\n",
            s.id,
            s.name,
            s.marks);

    fclose(fp);

    printf("Student record added successfully\n");
}
