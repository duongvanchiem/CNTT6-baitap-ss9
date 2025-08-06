#include <stdio.h>
int main() {
    int arr[] = {1,3,5,7,8};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;
    printf("Enter a number to search in the array: ");
    scanf("%d", &x);
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            printf("Element found at index %d.\n", i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Element not found in the array.\n");
    }
    return 0;
}