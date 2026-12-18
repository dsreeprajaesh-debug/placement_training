#include <stdio.h>
int main()
{
    int m;
    scanf("%d", &m);
    int p = m;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= p; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    printf("---------------------------------\n");
    return 0;
}