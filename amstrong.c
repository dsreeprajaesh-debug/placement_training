#include <stdio.h>
void amstrong(int n)
{

    int originalNum, remainder, result = 0;
    originalNum = n;

    while (originalNum != 0)
    {
        remainder = originalNum % 10;
        result += remainder * remainder * remainder;
        originalNum /= 10;
    }

    if (result == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
}
int main()
{
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    amstrong(num);
    return 0;
}
