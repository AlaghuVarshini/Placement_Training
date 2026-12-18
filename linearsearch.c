#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    scanf("%d", &key);
    bool found = false;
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
        printf("Found");
    }
    else
    {
        printf("Not Found");
    }
}