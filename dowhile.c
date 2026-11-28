#include <stdio.h>
int main()
{
    int i, sum = 0;
    do
    {
        printf("Enter a number :");
        scanf("%d", &i);
        printf("\n");
        if (i >= 0)
        {
            sum = sum + i;
        }
    } while (i >= 0);
    printf("Sum= %d", sum);
}