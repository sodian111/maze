#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include "setting.h"

// È¨ : 0, °ÔÀÓ : 1, ÀÏ½ÃÁ¤Áö : 2, ±ÔÄ¢ : 3
enum Where { HOME, GAME, PAUSE, RULE } place;

void CursorView(int show) {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hOut, &cursorInfo);
    cursorInfo.bVisible = show; // 0ÀÌ¸é ¼û±è, 1ÀÌ¸é º¸ÀÓ
    SetConsoleCursorInfo(hOut, &cursorInfo);
}

void setColor(int color) {
    // 0: °ËÁ¤, 1: ÆÄ¶û, 2: ÃÊ·Ï, 4: »¡°­, 7: Èò»ö, 15: ¹àÀº Èò»ö µî
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void gotoxy(int x, int y) {
    COORD pos = { x, y }; // ÁÂÇ¥ ¼³Á¤
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}