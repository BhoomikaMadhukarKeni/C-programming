#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct student {
    char name[50];
    int roll_number;
    float marks;
    struct student *next;
};

struct student *createStudent(char name[], int roll_number, float marks) {
    struct student *new_student = (struct student*)malloc(sizeof(struct student));
    if (new_student != NULL) {
        strcpy(new_student->name, name);
        new_student->roll_number = roll_number;
        new_student->marks = marks;
        new_student->next = NULL;
    }
    return new_student;
}

 void insertEnd(struct student **start, char name[], int roll_number, float marks) {
    struct student *new_student = createStudent(name, roll_number, marks);

    if (*start == NULL) {
        *start = new_student;
    } else {
        struct student *temp = *start;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = new_student;
    }
}

void displayStudents(struct student *start) {
    struct student *temp = start;
    if (temp == NULL) {
        printf("List is empty.\n");
    } else {
        printf("Student information:\n");
        while (temp != NULL) {
            printf("Name: %s, Roll Number: %d, Marks: %.2f\n", temp->name, temp->roll_number, temp->marks);
            temp = temp->next;
        }
    }
}

int main() {
    int num_students;
    printf("Enter the number of students: ");
    scanf("%d", &num_students);

    struct student *start = NULL;

    for (int i = 0; i < num_students; ++i) {
        char name[50];
        int roll_number;
        float marks;

        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %s", name);
        printf("Roll Number: ");
        scanf("%d", &roll_number);
        printf("Marks: ");
        scanf("%f", &marks);

        insertEnd(&start, name, roll_number, marks);
    }

    displayStudents(start);

    return 0;
}
