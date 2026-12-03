#include <stdio.h>

int main(void)
{
    int score;
    printf("Please input the score: ");
    if (scanf("%d", &score) != 1 || score < 0 || score > 100) {
        puts("Wrong input!!");
        return 1;
    }

    const char grades[] = "FFFFFFDCBAA";
    printf("Grade is %c.\n", grades[score / 10]);
    return 0;
}
