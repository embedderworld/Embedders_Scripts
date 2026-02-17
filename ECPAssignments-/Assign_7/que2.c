#include <stdio.h>

int main() {
    int rows = 3;
    int cols = 3;
    int arr1[rows][cols];
    int arr2[rows][cols];
    int addResult[rows][cols];
    int subtractResult[rows][cols];
    int multiplyResult[rows][cols];

    printf("Enter elements of first matrix:\n");
    inputArray(arr1, rows, cols);
    printf("Enter elements of second matrix:\n");
    inputArray(arr2, rows, cols);

    printf("Matrix 1:\n");
    displayArray(arr1, rows, cols);
    printf("Matrix 2:\n");
    displayArray(arr2, rows, cols);

    add(arr1, arr2, addResult, rows, cols);
    printf("Addition of two matrices:\n");
    displayArray(addResult, rows, cols);

    subtract(arr1, arr2, subtractResult, rows, cols);
    printf("Subtraction of two matrices:\n");
    displayArray(subtractResult, rows, cols);

    multiply(arr1, arr2, multiplyResult, rows, cols);
    printf("Multiplication of two matrices:\n");
    displayArray(multiplyResult, rows, cols);

    return 0;
}

void inputArray(int arr[][3], int rows, int cols) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("Enter value for arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

void displayArray(int arr[][3], int rows, int cols) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void add(int arr1[][3], int arr2[][3], int result[][3], int rows, int cols) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            result[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
}

void subtract(int arr1[][3], int arr2[][3], int result[][3], int rows, int cols) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            result[i][j] = arr1[i][j] - arr2[i][j];
        }
    }
}

void multiply(int arr1[][3], int arr2[][3], int result[][3], int rows, int cols) {
    int i, j, k;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            result[i][j] = 0;
            for(k = 0; k < cols; k++) {
                result[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
}