#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float marks[5];
    float total;
    float percentage;
    char grade;
};

char findGrade(float per) {
    if (per >= 90) return 'A';
    else if (per >= 80) return 'B';
    else if (per >= 70) return 'C';
    else if (per >= 60) return 'D';
    else if (per >= 50) return 'E';
    else return 'F';
}

int main() {
    struct Student s;
    int i;

    printf("Enter student name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = 0;  // remove newline from fgets

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    s.total = 0;
    printf("Enter marks of 5 subjects:\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
        s.total += s.marks[i];
    }

    s.percentage = s.total / 5.0;
    s.grade = findGrade(s.percentage);

    printf("\n-----------------------------");
    printf("\n     STUDENT REPORT CARD     ");
    printf("\n-----------------------------");
    printf("\nName: %s", s.name);
    printf("\nRoll No: %d", s.roll);
    printf("\nMarks in 5 subjects:\n");

    for(i = 0; i < 5; i++)
        printf("Subject %d: %.2f\n", i + 1, s.marks[i]);

    printf("Total Marks: %.2f\n", s.total);
    printf("Percentage: %.2f%%\n", s.percentage);
    printf("Grade: %c\n", s.grade);
    printf("-----------------------------\n");

    return 0;
}
