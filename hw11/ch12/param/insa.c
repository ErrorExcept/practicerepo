#include <stdio.h>

int main(void)
{
#ifdef KOREAN
    puts("Annyeong haseyo");
#else
    puts("Hello");
#endif
    return 0;
}
