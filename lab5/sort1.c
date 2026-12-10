#include <stdio.h>

int main(void) {
    const int n = 7;
    int a[7][7] = {
        { 90, 95, 88, 92, 85, 91, 89},
        { 80, 85, 78, 82, 75, 81, 79},
        { 70, 75, 68, 72, 65, 71, 69},
        { 60, 65, 58, 62, 55, 61, 59},
        { 50, 55, 48, 52, 45, 51, 49},
        { 40, 45, 38, 42, 35, 41, 39},
        { 30, 35, 28, 32, 25, 31, 29}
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
