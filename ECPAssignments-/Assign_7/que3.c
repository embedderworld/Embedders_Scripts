#include <stdio.h>

int main() {
    int rows = 3;
    int cols = 3;
    int arr[rows][cols];

    printf("Enter elements of the matrix:\n");
    inputArray(arr, rows, cols);
    printf("Matrix:\n");
    displayArray(arr, rows, cols);

    int row, col;
    printf("Enter row number (0-2): ");
    scanf("%d", &row);
    printf("Sum of elements in row %d: %d\n", row, sumRow(arr, row, cols));

    printf("Enter column number (0-2): ");
    scanf("%d", &col);
    printf("Sum of elements in column %d: %d\n", col, sumCol(arr, col, rows));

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

int sumRow(int arr[][3], int row, int cols) {
    int sum = 0;
    for(int j = 0; j < cols; j++) {
        sum += arr[row][j];
    }
    return sum;
}

int sumCol(int arr[][3], int col, int rows) {
    int sum = 0;
    for(int i = 0; i < rows; i++) {
        sum += arr[i][col];
    }
    return sum;
}