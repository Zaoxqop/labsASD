#include <stdio.h>

int binary_search(const double row[], int n, double x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (row[mid] == x) {
            return mid;
        } else if (row[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main(void) {
    int m = 7;
    int n = 8;
    double x;
    printf("Enter X: ");
    scanf("%lf", &x);

    double matrix[7][8] = {
        {-10.0, -4.0,  0.0,  1.2,  3.5,  5.5,  8.0, 12.0},
        {  2.0,  2.0,  4.5,  6.0,  7.1,  9.0, 11.3, 15.0},
        { -5.0, -2.0,  0.5,  5.5,  5.5,  8.2, 10.0, 14.0},
        {  1.0,  3.0,  5.0,  7.0,  9.0, 11.0, 13.0, 15.0},
        { -8.0, -6.0, -3.5, -1.0,  0.0,  2.2,  4.4,  6.6},
        {  0.0,  1.5,  2.5,  3.5,  4.5,  5.5,  6.5,  7.5},
        { 10.0, 12.0, 14.0, 16.0, 18.0, 20.0, 22.0, 24.0}
    };

    for (int i = 0; i < m; i++) {
        int col = binary_search(matrix[i], n, x);
        if (col != -1) {
            printf("Рядок %d: знайдено на позиції (%d, %d)\n", i, i, col);
        } else {
            printf("Рядок %d: не знайдено\n", i);
        }
    }

    return 0;
}