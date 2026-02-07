#include <stdio.h>
#include "drawingfunc.h"

void draw() {
    for (int i = 0; i < 40; i++) // x : j, y : i <- 이걸 헷갈림
    {
        for (int j = 0; j < 120; ++j) {
            gotoxy(j, i);
            switch (point[j][i]) {
            case 0:; break;
            case 1: printf("■"); break; // _putch와 printf의 결과가 다르다. 아마 사용하는 문자 집합이 다른 듯 싶다.
            case 2: printf("□"); break;
            case 3: printf("┌"); break; // 3,5,6,7 -> 시계 방향
            case 4: printf("─"); break; // 4 : 가로 - 8 : 세로
            case 5: printf("┐"); break;
            case 6: printf("┘"); break;
            case 7: printf("└"); break;
            case 8: printf("│"); break;
            default: break;
            }
        }
    }
}

void draw_straight(int x, int y, int length, char XorY) {
    if (XorY = 'x' | 'X') {
        if (length > 0) {
            for (int i = x; i < x + length; i++) {
                point[i][y] = 4;
            }
        }
        else if (length < 0) {
            for (int i = x; i > x - length; i--) {
                point[i][y] = 4;
            }
        }
    }
    else if (XorY = 'y' | 'Y') {
        for (int i = y; i < y + length; i++) {
            point[x][i] = 8;
        }
    }
    else if (length < 0) {
        for (int i = y; i > y - length; i--) {
            point[x][i] = 8;
        }
    }
}

void draw_top_left(int x, int y) {
    point[x][y] = 3;
}

void draw_top_right(int x, int y) {
    point[x][y] = 5;
}

void draw_down_right(int x, int y) {
    point[x][y] = 6;
}

void draw_down_left(int x, int y) {
    point[x][y] = 7;
}

void draw_rectangle(int x, int y, int x1, int y1) {
    if ((x1 > x) && (y1 > y)) {
        int lenght_x = x1 - x - 1;
        int lenght_y = y1 - y - 1;
        draw_top_left(x, y);
        draw_top_right(x1, y);
        draw_down_right(x1, y1);
        draw_down_left(x, y1);
        draw_straight(x, y, lenght_x, 'x');
        draw_straight(x, y1, lenght_x, 'x');
        draw_straight(y, x, lenght_y, 'y');
        draw_straight(y, x1, lenght_y, 'y');
    }
}
