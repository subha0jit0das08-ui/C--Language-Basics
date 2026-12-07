#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int element, mid;
    int low = 0, high = size - 1;
    printf("enter the element");
    scanf("%d", &element);

    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == element)
        {
            printf(" we founnd the element\n");
            printf("position%d", mid);
            exit(0);
        }
        else if (arr[mid] > element)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    printf("element not found\n");
    return 0;
}