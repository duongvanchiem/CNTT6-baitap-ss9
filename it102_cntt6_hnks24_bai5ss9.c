#include <stdio.h>
int main() {
    int rows = 3, cols = 4;
    int sum = 0;
    for (int j = 0; j < cols; j++) {
        sum += matrix[0][j];
        sum += matrix[rows - 1][j];
    }
    for (int i = 1; i < rows - 1; i++) {
        sum += matrix[i][0];
        sum += matrix[i][cols - 1];
    }
    printf("Sum of the border elements is: %d\n", sum);
    return 0;
}