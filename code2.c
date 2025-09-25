#include <stdio.h>
int main() {
    int matrix[3][3];
    printf("Enter elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for(int i = 0; i < 3; i++) {
        int rowSum = 0;
        for(int j = 0; j < 3; j++) rowSum += matrix[i][j];
        printf("Sum of row %d: %d\n", i+1, rowSum);
    }
    for(int j = 0; j < 3; j++) {
        int colSum = 0;
        for(int i = 0; i < 3; i++) colSum += matrix[i][j];
        printf("Sum of column %d: %d\n", j+1, colSum);
    }
    return 0;
}