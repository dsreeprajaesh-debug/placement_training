#include <stdio.h>
int main()
{
    int dd, mm, yyyy, totalsum = 0;
    scanf("%d %d %d", &dd, &mm, &yyyy);
    switch (mm - 1)
    {
    case 12:
        totalsum += 31;
    case 11:
        totalsum += 30;
    case 10:
        totalsum += 31;
    case 9:
        totalsum += 30;
    case 8:
        totalsum += 31;
    case 7:
        totalsum += 31;
    case 6:
        totalsum += 30;
    case 5:
        totalsum += 31;
    case 4:
        totalsum += 30;
    case 3:
        totalsum += 31;
    case 2:
        totalsum += 28;
    case 1:
        totalsum += 31;
    }
    printf("%d", totalsum + dd);
}