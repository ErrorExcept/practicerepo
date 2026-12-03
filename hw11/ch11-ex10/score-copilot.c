#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Cannot open students.txt.\n");
        return 1;
    }

    char students[30][64];
    char name[32];
    int score;
    int count = 0;
    int result;

    while ((result = fscanf(file, "%31s %d", name, &score)) == 2) {
        if (count == 30 || score < 0 || score > 100) {
            printf("Invalid student data.\n");
            fclose(file);
            return 1;
        }
        sprintf(students[count], "%s %d", name, score);
        count++;
    }
    if (result != EOF) {
        printf("Invalid student data.\n");
        fclose(file);
        return 1;
    }
    fclose(file);

    /* Insertion sort keeps students with equal scores in input order. */
    for (int i = 1; i < count; i++) {
        char key[64];
        char key_name[32];
        int key_score;
        int j = i - 1;

        strcpy(key, students[i]);
        sscanf(key, "%31s %d", key_name, &key_score);
        while (j >= 0) {
            char previous_name[32];
            int previous_score;
            sscanf(students[j], "%31s %d", previous_name, &previous_score);
            if (previous_score >= key_score) {
                break;
            }
            strcpy(students[j + 1], students[j]);
            j--;
        }
        strcpy(students[j + 1], key);
    }

    int a_count = count * 30 / 100;
    int ab_count = count * 70 / 100;

    for (int i = 0; i < count; i++) {
        char student_name[32];
        int student_score;
        char grade;
        sscanf(students[i], "%31s %d", student_name, &student_score);
        if (i < a_count) {
            grade = 'A';
        } else if (i < ab_count) {
            grade = 'B';
        } else {
            grade = 'C';
        }
        sprintf(students[i], "%s %d %c", student_name, student_score, grade);
    }

    printf("%-20s %-10s %s\n", "Name", "Score", "Grade");
    for (int i = 0; i < count; i++) {
        char student_name[32];
        int student_score;
        char grade;
        sscanf(students[i], "%31s %d %c", student_name, &student_score, &grade);
        printf("%-20s %-10d %c\n", student_name, student_score, grade);
    }
    return 0;
}
