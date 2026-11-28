#include <stdio.h>

int main()
{
    char str[100];
    int length = 0, flag = 1;

    printf("Enter a string : ");
    scanf("%s", str);

    // Find the length of the string
    for (int i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    // Compare characters from start and end moving inward
    for (int i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
    {
        printf("%s is a palindrome.\n", str);
    }
    else
    {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}