#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"

// Function to dynamically allocate memory for a 2D array
int **allocateMatrix(int rows, int cols) {
    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            printf("Memory allocation failed\n");
            exit(1);
        }
    }
    return matrix;
}

// Function to input elements into a 2D array
void inputMatrix(int **matrix, int rows, int cols) {
    printf("Enter the elements of the %d x %d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to output elements of a 2D array
void outputMatrix(int **matrix, int rows, int cols) {
    printf("The %d x %d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to free dynamically allocated memory for a 2D array
void freeMatrix(int **matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
}

// Function to reverse each row of the matrix
void reverseRows(int **matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        int start = 0;
        int end = cols - 1;
        while (start < end) {
            int temp = matrix[i][start];
            matrix[i][start] = matrix[i][end];
            matrix[i][end] = temp;
            start++;
            end--;
        }
    }
}

// Function to reverse each column of the matrix
void reverseColumns(int **matrix, int rows, int cols) {
    for (int j = 0; j < cols; j++) {
        int start = 0;
        int end = rows - 1;
        while (start < end) {
            int temp = matrix[start][j];
            matrix[start][j] = matrix[end][j];
            matrix[end][j] = temp;
            start++;
            end--;
        }
    }
}
