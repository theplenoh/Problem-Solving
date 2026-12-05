#include <stdio.h>

void get_divisor(const int target)
{
    int i;

    for (i = 1; i<=target; i++)
    {
        if (target % i == 0)
            printf("%d ", i);
    }
}

int main()
{
    get_divisor(14);
    printf("\n");

    return 0;
}
