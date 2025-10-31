#include <stdio.h>

int stotal(int marks[], int subjects) {
    int total = 0;
    for (int i = 0; i < subjects; i++) {
        total += marks[i];
    }
    return total;
}

float avgt(int total, int subjects) {
    return (float) total / subjects;
}

int main() {
    int students;
    int subjects = 3;

    printf("Enter number of students: ");
    scanf("%d", &students);

    int marks[students][subjects];
    int total[students];
    float avg[students]; 

    for (int i = 0; i < students; i++) {
        printf("\nEnter marks of Student %d:\n", i + 1);
        for (int j = 0; j < subjects; j++) {
            if (j == 0)
                printf("English: ");
            else if (j == 1)
                printf("Computer: ");
            else
                printf("Maths: ");
            scanf("%d", &marks[i][j]);
        }

        total[i] = stotal(marks[i], subjects);
        avg[i] = avgt(total[i], subjects);  // call function
    }

    printf("\n---------------- CLASS PERFORMANCE ----------------\n");
    printf("Student\tEnglish\tComputer\tMaths\tTotal\tAverage\tPerformance\n");

    for (int i = 0; i < students; i++) {
        printf("%d\t", i + 1);
        for (int j = 0; j < subjects; j++) {
            printf("%d\t\t", marks[i][j]);
        }

        printf("%d\t%.2f\t", total[i], avg[i]);

        if (avg[i] >= 90)
            printf("Excellent\n");
        else if (avg[i] >= 75)
            printf("Very Good\n");
        else if (avg[i] >= 60)
            printf("Good\n");
        else if (avg[i] >= 40)
            printf("Average\n");
        else
            printf("Poor\n");
    }

    return 0;
}