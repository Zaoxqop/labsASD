#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = (SHORT)(x - 1);
    coord.Y = (SHORT)(y - 1);
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    system("cls");

    int max_x = 80;
    int max_y = 24;
    int mid_x = max_x / 2;

    for (int step = 0; step < mid_x; step++) {
        int x1 = 1 + step;
        int x2 = max_x - step;

        for (int y_idx = 1; y_idx <= max_y; y_idx++) {
            int y1 = (step % 2 == 0) ? (max_y - y_idx + 1) : y_idx;

            int y2 = (step % 2 == 0) ? y_idx : (max_y - y_idx + 1);

            gotoxy(x1, y1);
            putchar('*');
            Sleep(15);

            gotoxy(x2, y2);
            putchar('*');
            Sleep(15);
        }
    }

    gotoxy(1, 25);
    printf("Successful.\n");

    return 0;
}