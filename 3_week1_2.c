#include <stdio.h>
#include <stdlib.h>

void inputarray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

int diff(int arr[], int a, int b, int n) {
    int num1 = -1, num2 = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == a && num1 == -1) {
            num1 = i;
        }
        if (arr[i] == b && num2 == -1) {
            num2 = i;
        }
    }
    if (num1 == -1 || num2 == -1) {
        return -1;
    }
    return abs(num1 - num2);
}

int main() {
    int k, n, a, b;
    printf("Enter the number of test cases: ");
    scanf("%d", &k);
    while (k--) {
        printf("Enter the size of array: ");
        scanf("%d", &n);
        int arr[n];
        inputarray(arr, n);
        printf("Array: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
        printf("Enter two elements to find the difference of their indices: ");
        scanf("%d %d", &a, &b);
        int res = diff(arr, a, b, n);
        if (res == -1) {
            printf("One or both elements not found in the array.\n");
        } else {
            printf("Difference of indices: %d\n", res);
        }
    }
    return 0;
}