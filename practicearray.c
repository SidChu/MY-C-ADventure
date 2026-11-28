#include <stdio.h>

int main()
{
    int size;
    printf("Enter the size of the matrix : ");
    scanf("%d", &size);

    int option, a[size][size], b[size][size], sum[size][size], product[size][size], transpose[size][size];

    printf("Enter elements for 1st matrix :\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Thus 1st matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf(" %d", a[i][j]);
        }
        printf("\n");
    }

    printf("Enter elements for 2nd matrix :\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    printf("Thus 2nd matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf(" %d", b[i][j]);
        }
        printf("\n");
    }

    printf("\n 1.Addition \n 2.Multiplication \n 3.Transpose \n Choose which operation to perform : ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
            }
        }
        printf("The sum of the two matrices is =\n");
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }
        break;

    case 2:
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                product[i][j] = 0; // Reset each cell to 0 before adding
                for (int k = 0; k < size; k++)
                {
                    product[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        printf("The product of the two matrices is =\n");
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                printf("%d ", product[i][j]);
            }
            printf("\n");
        }
        break;

    case 3:
        // Transpose swaps rows and columns (i and j)
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                transpose[j][i] = a[i][j];
            }
        }
        printf("The transpose of the 1st matrix is =\n");
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                printf("%d ", transpose[i][j]);
            }
            printf("\n");
        }
        break;

    default:
        printf("Invalid option chosen!\n");
    }

    return 0;
}