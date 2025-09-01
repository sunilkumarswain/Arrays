/* Reverse a matrix */
#include <stdio.h>
#include <stdlib.h>
#include "array.h"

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


void arrExer5()
{
    int rowsno, colsno;

    // Input the number of rows and columns from the user
    printf("Enter the number of rows: ");
    scanf("%d", &rowsno);
    printf("Enter the number of columns: ");
    scanf("%d", &colsno);

    // Allocate memory for the 2D array
    int **matrix = allocateMatrix(rowsno, colsno);

    // Input elements into the 2D array
    inputMatrix(matrix, rowsno, colsno);

    // Output the elements of the original 2D array
    printf("Original matrix:\n");
    outputMatrix(matrix, rowsno, colsno);

    // Reverse each row of the matrix
    reverseRows(matrix, rowsno, colsno);

    // Output the elements of the matrix after reversing rows
    printf("Matrix after reversing rows:\n");
    outputMatrix(matrix, rowsno, colsno);

    // Reverse each column of the matrix
    reverseColumns(matrix, rowsno, colsno);

    // Output the elements of the matrix after reversing columns
    printf("Matrix after reversing columns:\n");
    outputMatrix(matrix, rowsno, colsno);

    // Free dynamically allocated memory for the 2D array
    freeMatrix(matrix, rowsno);
}

