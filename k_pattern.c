#include <stdio.h>

int main()
{
    int rows, i, j, space;

    printf(": ");
    scanf("%d", &rows);
    for (i = rows - 1; i >= 1; i--)
    {

        for (space = 1; space <= rows - i; space++)
        {
            printf(" ");
        }

        for (j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (i = 2; i <= rows - 1; i++)
    {

        for (space = 1; space <= rows - i; space++)
        {
            printf(" ");
        }

        for (j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
