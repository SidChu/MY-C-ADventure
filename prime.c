#include <stdio.h>
int main()
{
    int a = 2, n, i, prime;
    printf("Enter a number :");
    scanf("%d", &n);
    while (a <= n)
    {
        i = 2;
        prime = 1;

        while (i < a)
        {

            if (a % i == 0)
            {
                prime = 0;
                break;
            }
            i++;
        }
        if (prime == 1)
        {
            printf("%d\n", a);
        }
        a++;
    }
}