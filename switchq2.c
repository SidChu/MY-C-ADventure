#include<stdio.h>
int main(){
    int num1,num2,operator;
    printf("Enter the first number :");
    scanf("%d",&num1);
    printf("Enter the second number:");
    scanf("%d",&num2);
    printf("Enter the type of operator from the following list:\n");
    printf("1.Addition\n2.Multiplication\n3.Division\n4.Subtraction\n Please enter a number:");
    scanf("%d",&operator);
    switch(operator){
        default:
        printf("Please enter a valid operator");
        break;
        case 1:
        printf("The sum is: %d",num1+num2);
        break;
        case 2:
        printf("The product is: %d",num1*num2);
        break;
        case 3:
        printf("The quotient is: %d",num1/num2);
        break;
        case 4:
        printf("The differnce is: %d",num1-num2);
        break;
    }
}