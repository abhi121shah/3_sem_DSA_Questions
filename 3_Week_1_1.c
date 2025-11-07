#include <stdio.h>

int inputarray(int myarr[], int n) 
{
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &myarr[i]);
    }
    return n;
}

void rotation(int myarr[], int n, int d)
 {
    for (int i = 0; i < d; i++) 
    {
        int num = myarr[0];
        for (int j = 0; j < n - 1; j++) 
        {
            myarr[j] = myarr[j + 1];
        }
        myarr[n - 1] = num;
    }
    printf("Array after rotation: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", myarr[i]);
    }
    printf("\n");
}

int main() {
    int k, n, d;
    printf("Enter number of test cases: ");
    scanf("%d", &k);

    while (k--) {
        printf("Enter the size of array: ");
        scanf("%d", &n);
        int myarr[n];
        inputarray(myarr, n);

        printf("Enter rotation time: ");
        scanf("%d", &d);
        rotation(myarr, n, d);
    }

    return 0;
}