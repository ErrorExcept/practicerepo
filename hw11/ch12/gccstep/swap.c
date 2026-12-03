#include <stdio.h>

static void swap(int *first, int *second)
{
    int saved = *first;
    *first = *second;
    *second = saved;
}

int main(void)
{
    int first;
    int second;

    printf("First number = ");
    if (scanf("%d", &first) != 1) {
        return 1;
    }
    printf("Second number = ");
    if (scanf("%d", &second) != 1) {
        return 1;
    }

    printf("Before swap: %d, %d\n", first, second);
    swap(&first, &second);
    printf("After swap: %d, %d\n", first, second);
    return 0;
}
