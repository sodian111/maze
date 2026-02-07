#pragma once

//ÇÈ¼¿ ¹è¿­
extern int point[120][40] = { 0 };

void draw();

void draw_straight(int x, int y, int length, char XorY);

void draw_top_left(int x, int y);

void draw_top_right(int x, int y);

void draw_down_right(int x, int y);

void draw_down_left(int x, int y);