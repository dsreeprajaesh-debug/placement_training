#include <stdio.h>

int main()
{
    int n, low, high, mid;
    char target;

    printf("Enter array size: ");
    scanf("%d", &n);

    char letters[n];

    printf("Enter sorted characters: ");
    for(int i = 0; i < n; i++)
    {
        scanf(" %c", &letters[i]);
    }

    printf("Enter target character: ");
    scanf(" %c", &target);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(letters[mid] <= target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Output: %c\n", letters[low % n]);

    return 0;
}
