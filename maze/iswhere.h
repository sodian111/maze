#pragma once

// 홈 : 0, 게임 : 1, 일시정지 : 2, 규칙 : 3
enum Where { HOME, GAME, PAUSE, RULE } place;

int isHome(int loc);

int isGame(int loc);

int isPause(int loc);

int isRule(int loc);