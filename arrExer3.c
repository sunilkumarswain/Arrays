/* Write a function to reverse a 2D array */
#include <stdio.h>
#include "array.h"

// Function to reverse an integer array
void reverse2DArray(int *arr, int size) {
    int start = 0;
    int end = size - 1;
    while (start < end) {
        // Swap elements at start and end indices
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        // Move start and end indices towards each other
        start++;
        end--;
    }
}

void arrExer3()
{
    // Define a 2D integer array
    int nums2D[][5] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15}
    };

    // Determine the number of rows and columns in the 2D array
    int rows = sizeof(nums2D) / sizeof(nums2D[0]);
    int cols = sizeof(nums2D[0]) / sizeof(nums2D[0][0]);

    // Reverse each subarray
    for (int i = 0; i < rows; i++) {
        reverse2DArray(nums2D[i], cols);
    }

    // Print the reversed arrays
    printf("Reversed Arrays:\n");
    for (int i = 0; i < rows; i++) {
        printf("Array %d: ", i);
        for (int j = 0; j < cols; j++) {
            printf("%d ", nums2D[i][j]);
        }
        printf("\n");
    }
}
