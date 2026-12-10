#include <stdio.h>

int main(void) {
    const int n = 7;
    int a[7][7] = {
        { 10, 12,  8, 15,  5, 11,  9},
        { 20, 22, 18, 25, 15, 21, 19},
        { 30, 32, 28, 35, 25, 31, 29},
        { 40, 42, 38, 45, 35, 41, 39},
        { 50, 52, 48, 55, 45, 51, 49},
        { 60, 62, 58, 65, 55, 61, 59},
        { 70, 72, 68, 75, 65, 71, 69}
    };

    printf("Original matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    for (int j = 0; j < n; j++) {
        int left = 0, right = n - 1, swapped = 1;

        while (left < right && swapped) {
            swapped = 0;

            for (int i = left; i < right; i++) {
                if (a[i][j] < a[i + 1][j]) {
                    int temp = a[i][j];
                    a[i][j] = a[i + 1][j];
                    a[i + 1][j] = temp;
                    swapped = 1;
                }
            }

            right--;

            if (!swapped) break;
            swapped = 0;

            for (int i = right; i > left; i--) {
                if (a[i - 1][j] < a[i][j]) {
                    int temp = a[i - 1][j];
                    a[i - 1][j] = a[i][j];
                    a[i][j] = temp;
                    swapped = 1;
                }
            }

            left++;
        }
    }

    printf("\nSorted matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
