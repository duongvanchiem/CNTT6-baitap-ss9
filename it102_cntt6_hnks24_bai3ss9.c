#include <stdio.h>
int main() {
    int n;
    printf("Enter an integer (n): ");
    scanf("%d", &n);
    int matrix[n][n];
    int value = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = value++;
        }
    }
    printf("\nSquare matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}