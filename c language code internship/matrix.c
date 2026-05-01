// this program perform the matrixs operations like addition, transpose and multiplication
#include <stdio.h>
#include <conio.h>
void main()
{
    int a[2][2], b[2][2], c[2][2], i, j, n, k;
    char op;
    printf("Enter the first matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the second matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    printf("Enter the operation (+, t, *): ");
    scanf(" %c", &op);
    if (op == '+')
    {
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                c[i][j] = a[i][j] + b[i][j];
            }
        }
        printf("Result of addition:\n");
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    else if (op == '*')
    {
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                c[i][j] = 0;
                for (k = 0; k < 2; k++)
                {
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        printf("Result of multiplication:\n");
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    else if (op == 't')
    {
        printf("enter the no of matrix to transpose (1 or 2): "); // 1 stand for first matrix and 2 stand for second matrix
        scanf("%d", &n);
        if (n == 1)
        {
            printf("Transpose of the first matrix:\n");
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    printf("%d ", a[j][i]);
                }
                printf("\n");
            }
        }
        else if (n == 2)
        {
            printf("Transpose of the second matrix:\n");
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    printf("%d ", b[j][i]);
                }
                printf("\n");
            }
        }
        else
        {
            printf("Invalid matrix number!");
        }
    }
    else
    {
        printf("Invalid operation!");
    }
    getch();
}
