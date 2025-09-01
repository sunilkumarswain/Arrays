/* Remove duplicates from a sorted array */
#include <stdio.h>

int removeDups(int arr[], int n)
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[j] != arr[i])
        {
            j++;
            arr[j] = arr[i];
        }
    }
    return j + 1;
}

void arrExer8() {
    int arr[] = {1, 1, 2, 2, 3, 4, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int newLength = removeDups(arr, n);

    printf("Array after removing duplicates:\n");
    for (int i = 0; i < newLength; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}