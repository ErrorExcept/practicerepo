#include <stdio.h>

void message(int count)
{
    for (int i = 0; i < count; ++i) {
        printf("Hello Open Source Software %d\n", i);
    }
}

int main(void)
{
    message(5);
    return 0;
}
