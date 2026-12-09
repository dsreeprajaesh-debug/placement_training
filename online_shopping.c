#include <stdio.h>
int main()
{
    float amount, discount, final_amount;
    scanf("%f", &amount);
    if (amount >= 10000)
    {
        discount = amount * 0.20;
    }
    else if (amount >= 5000 && amount <= 9999)
    {
        discount = amount * 0.10;
    }
    else if (amount >= 1000 && amount <= 4999)
    {
        discount = amount * 0.05;
    }
    else
    {
        discount = 0;
    }
    final_amount = amount - discount;
    printf("final amount:%.2f", final_amount);
    return 0;
}
