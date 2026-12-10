#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void make_matrix(int m, int n, int a[m][n]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 100;
        }
    }
}

void print_matrix(int m, int n, int a[m][n]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    const int n = 7;
    int a[7][7];

    srand(time(NULL));

    make_matrix(n, n, a);

    printf("Original matrix:\n");
    print_matrix(n, n, a);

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
    print_matrix(n, n, a);

    return 0;
}
