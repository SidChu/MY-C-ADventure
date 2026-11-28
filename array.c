#include <stdio.h>
int main()
{
    int x[8], max = 0, second = 0;
    printf("Enter the elements:");
    for (int i = 0; i < 8; i++)
    {
        scanf("%d", &x[i]);
        if (x[i] > max)
        {
            max = x[i];
        }
        second = x[i - 1];
    }

    printf("Largest: %d\n", max);
    printf("Second : %d", second);
}