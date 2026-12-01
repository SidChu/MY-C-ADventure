#include <stdio.h>
int fac(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    if (n < 0)
    {
        return 0;
    }
    return (n)*fac(n - 1);
}
int fib(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fib(n - 1) + fib(n - 2);
}
int main()
{
    int option, num;
    printf("Choose an operation:\n1.Factorial\n2.Fibonnaci sequence\n3.Prime checker\n4.Number pyramid\nEnter the option here : ");
    scanf("%d", &option);
    switch (option)
    {
    case 1:
        printf("Enter a number here :");
        scanf("%d", &num);
        printf("The factorial of %d is = %d", num, fac(num));
        break;
    case 2:
        printf("Enter a number here for the sequence :");
        scanf("%d", &num);
        for (int i = 0; i < num; i++)
        {
            printf("%d ", fib(i));
        }
        break;
    case 3:
        printf("Enter a number here :");
        scanf("%d", &num);
        if (num <= 1)
        {
            printf("The number is not prime.");
            return 0;
        }
        for (int i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                printf("The number is not prime. ");
                return 0;
            }
        }
        printf("The number is prime.");

        break;
    case 4:
    printf("Enter a number here :");
scanf("%d",&num);
for (int i = 1; i <= num; i++){
    for (int j = 1; j <=i; j++){
        printf("%d ",j);
    }
    printf("\n");
}
        break;
    default:
    printf("Enter a valids option.");
        break;
    }
}