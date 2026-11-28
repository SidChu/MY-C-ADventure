#include <stdio.h>

int main()
{
    float num1, num2, result;
    float *p1, *p2;
    int option;

    // Point p1 and p2 to the memory addresses of num1 and num2
    p1 = &num1;
    p2 = &num2;

    printf("Enter 1st number : ");
    scanf("%f", p1);

    printf("Enter 2nd number : ");
    scanf("%f", p2);

    printf("\n 1.Addition \n 2.Subtraction \n 3.Multiplication \n 4.Division \n Choose which operation to perform : ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        result = *p1 + *p2;
        printf("Sum = %.2f\n", result);
        break;

    case 2:
        result = *p1 - *p2;
        printf("Difference = %.2f\n", result);
        break;

    case 3:
        result = (*p1) * (*p2);
        printf("Product = %.2f\n", result);
        break;

    case 4:
        if (*p2 != 0)
        {
            result = *p1 / *p2;
            printf("Quotient = %.2f\n", result);
        }
        else
        {
            printf("Cannot divide by zero!\n");
        }
        break;

    default:
        printf("Invalid option chosen!\n");
    }

    return 0;
}