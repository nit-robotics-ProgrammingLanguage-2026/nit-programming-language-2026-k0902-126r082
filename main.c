
#include <stdio.h>

#define COUNT 10

int main(void)
{
    int values[COUNT];
    long long total = 0;
    int position;

    for (position = 0; position < COUNT; position++)
    {
        if (position == 0)
        {
            if (scanf("%d", &values[position]) != 1)
                return 0;
        }
        else
        {
            if (scanf(" ,%d", &values[position]) != 1)
                return 0;
        }

        total += values[position];
    }

    printf("%.2f\n", (double)total / COUNT);

    return 0;
}
