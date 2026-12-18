#include <stdio.h>
#include <stdbool.h>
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
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            found = true;
            break;
        }
    }
    if (found)
    {
        printf(" found \n");
    }
    else
    {
        printf(" not found \n");
    }
    return 0;
}