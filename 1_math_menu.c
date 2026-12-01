#include <stdio.h>
#include <math.h>
int main()
{
    int option,choice;
    float num1, num2, result;
     int C, F;
     int n1, n2, n3, largest;
      float a, b, c, d, r1, r2;
    printf("Choose the operation to be carried out :\n1.Celsius to Farhenhiet \n2.Largest of 3 numbers\n3.Quadratic roots\n4.Arithematic/Percentage\nEnter the number here :");
    scanf("%d", &option);
    switch (option)
    {
    case 1:
       
        printf("Enter the temperature in Celsius: ");
        scanf("%d", &C);
        printf("Temperature in farhenhiet is = %d", F = (C * 9 / 5) + 32);
        break;
    case 2:
        
        printf("Enter three numbers here :");
        scanf("%d %d %d", &n1, &n2, &n3);
        largest = n1;
        if (n2 > n1)
        {
            largest = n2;
        }
        if (n3 > n2)
        {
            largest = n3;
        }
        if (n3 > n1)
        {
            largest = n3;
        }
        printf("The largest number is :%d", largest);
        break;
    case 3:
       
        printf("Enter the coefficients in the order a ,b then c :");
        scanf("%f %f %f", &a, &b, &c);
        d = (b * b) - 4 * (a * c);
        if (d > 0)
        {
            printf("The roots are real and distinct ");
            printf("The roots are %f and %f.", r1 = (-b + sqrt(d)) / (2 * a), r2 = (-b - sqrt(d)) / (2 * a));
        }
        else if (d == 0)
        {
            printf("The roots are real and equal.");
            printf("The value of the roots is = %f", r1 = (-b + sqrt(d)) / (2 * a));
        }
        else
        {
            printf("The roots are complex and imaginery.");
        }
        break;
    case 4:
        
        
        printf("Now enter two numbers :");
        scanf("%f %f", &num1, &num2);
        printf("Choose an operation:\n1.Addition\n2.Multiplication\n3.Division\n4.Subtraction\n5.Percentage\nEnter the option here : ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            printf("The sum is :%f", result = num1 + num2);
            break;
        case 2:
            printf("The product is : %f", result = (num1 * num2));
            break;
        case 3:
            printf("The quotient is : %f", result = (num1 / num2));
            break;
        case 4:
            printf("The difference is : %f", result = num1 - num2);
            break;
        case 5:

            printf("The percentage is : %f", result = (num1 / num2) * 100);
            break;
        default:
            printf("Enter a valid choice please.");
            break;
            
        }
        break;
    default:
        printf("Enter a valid option please.");
    }
}