#include <stdio.h>
#define ROWS 2
#define COLS 3

void inputArray(int arr[ROWS][COLS]);
void displayArray(int arr[ROWS][COLS]);

int main() {
    int disp[ROWS][COLS];
    inputArray(disp);
    printf("Two Dimensional array elements:\n");
    displayArray(disp);
    
    return 0;
}

void inputArray(int arr[ROWS][COLS]) {
    int i, j;
    for(i = 0; i < ROWS; i++) {
        for(j = 0; j < COLS; j++) {
            printf("Enter value for arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

void displayArray(int arr[ROWS][COLS]) {
    int i, j;
    for(i = 0; i < ROWS; i++) {
        for(j = 0; j < COLS; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
