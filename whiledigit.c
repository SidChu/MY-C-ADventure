#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d", &a);
    while (a!=0)
    {
        printf("%d\n", a % 10);
        a=a/10;
        

    }
}