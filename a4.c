#include <stdio.h>

int main() {
    int rows, cols;
    printf("Enter the array's row size: ");
    scanf("%d", &rows);
    printf("Enter the array's column size: ");
    scanf("%d", &cols);

    int a[rows][cols];
    

    printf("Enter array's elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    int row, col;
    printf("Enter row index to find sum: ");
    scanf("%d", &row);
    printf("Enter column index to find sum: ");
    scanf("%d", &col);

    
    int rowSum = 0;
    for (int j = 0; j < cols; j++) {
        rowSum += a[row][j];
    }

   
    int colSum = 0;
    for (int i = 0; i < rows; i++) {
        colSum += a[i][col];
    }

    printf("Sum of row %d = %d\n", row, rowSum);
    printf("Sum of column %d = %d\n", col, colSum);

    return 0;
}
