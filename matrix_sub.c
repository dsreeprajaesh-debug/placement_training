#include <stdio.h>

int main()
{
    int a, b, c, d;

    scanf("%d %d", &a, &b);

    int mat1[a][b];

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    scanf("%d %d", &c, &d);

    int mat2[c][d];

    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < d; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    if (a != c || b != d)
    {
        printf("Matrix subtraction is not possible");
        return 0;
    }

    int result[a][b];

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            result[i][j] = mat1[i][j] - mat2[i][j];
        }
    }

    printf("Matrix subtraction\n");

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}