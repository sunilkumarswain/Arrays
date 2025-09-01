/* Reverse an with different no of elements using array of pointers to integer arrays */
#include <stdio.h>
#include <stdlib.h>
#include "array.h"


void arrExer4()
{
    int i, j;
    /* In an array of pointers to integer arrays, memory is allocated for an array of pointers,
     * where each pointer points to a separate integer array (possibly with different lengths).
     */
    int *nums[] = {
        (int[]){10, 20, 30},
        (int[]){40, 50},
        (int[]){60, 70, 80, 90}
    };
    int size = sizeof(nums)/sizeof(nums[0]);

    int **reversedArraysPtr = reversedArrays(nums, size); // Change variable name to avoid conflict
    for (i = 0; i < size; i++)
    {
        int inner_size = (i == 0) ? 3 : (i == 1) ? 2 : 4;
        for (j = 0; j < inner_size; j++)
        {
            printf("%d ", reversedArraysPtr[i][j]);
        }
        printf("\n");
    }
}

/* Function to reverse an array */
int *reverseArray(int *arr, int size)
{
    int temp;
    int start = 0;
    int end = size - 1; // Initialize end to size - 1
    while (start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    return arr;
}

/* Function to reverse an array of pointers to integer arrays */
int **reversedArrays(int **arrays, int size)
{
    int i;
    int **reversedArrays = (int **)malloc(sizeof(int *)*size);
    if (reversedArrays == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    for (i = 0; i < size; i++)
    {
        int inner_size = (i == 0) ? 3 : (i == 1) ? 2 : 4;
        reversedArrays[i] = reverseArray(arrays[i], inner_size);
    }
    return reversedArrays;
}
