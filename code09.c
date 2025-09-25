#include <stdio.h>
int main() {
    int matrix[3][3];
    printf("Enter elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int saddlePoint = -1;
    for(int i = 0; i < 3; i++) {
        int minRow = matrix[i][0];
        int minRowIndex = 0;
        for(int j = 1; j < 3; j++) {
            if(matrix[i][j] < minRow) {
                minRow = matrix[i][j];
                minRowIndex = j;
            }
        }
        int isSaddlePoint = 1;
        for(int k = 0; k < 3; k++) {
            if(matrix[k][minRowIndex] < minRow) {
                isSaddlePoint = 0;
                break;
            }
        }
        if(isSaddlePoint) {
            saddlePoint = minRow;
            printf("Saddle point: %d at position (%d, %d)\n", saddlePoint, i, minRowIndex);
            break;
        }
    }
    if(saddlePoint == -1) {
        printf("No Saddle Point\n");
    }
    return 0;
}