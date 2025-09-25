#include <stdio.h>
int main() {
    int matrix[3][3];
    printf("Enter elements of 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int sum = 0;
    for(int i = 0; i < 3; i++) {
        sum += matrix[i][3 - i - 1];
    }
    printf("Sum of secondary diagonal elements: %d\n", sum);
    return 0;
}