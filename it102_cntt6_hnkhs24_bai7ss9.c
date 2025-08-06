#include <stdio.h>

int main() {
    int n = 3;
    int sum = 0;
    printf("Main diagonal elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][i]);
        sum += matrix[i][i];
    }
    printf("\nSum of main diagonal elements: %d\n", sum);

    return 0;
}