
#include <stdio.h>

int main()
{
    int a, b, c, d;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (b != c)
    {
        printf("invalid inputs\n");
        return 0;
    }

    int mat1[a][b];
    int mat2[c][d];
    int result[a][d];

    // Reading first matrix
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    // Reading second matrix
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < d; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    // Matrix multiplication
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < d; j++)
        {
            result[i][j] = 0;

            for (int k = 0; k < b; k++)
            {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Printing result
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < d; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
