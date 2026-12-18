#include <stdio.h>
#include <stdbool.h>
bool binarySearch(int arr[], int n, int key)
{
    int left = 0;
    int right = n - 1;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (key == arr[mid])
        {
            return true;
        }
        if (key < arr[mid])
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    return false;
}
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    bool found = false;
    scanf("%d", &key);
    found = binarySearch(arr, n, key);
    if (found)
    {
        printf(" found \n");
    }
    else
    {
        printf(" not found \n");
    }
}