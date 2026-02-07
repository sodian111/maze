#include "setwhere.h"
#include "drawingfunc.h"
#include "iswhere.h" // 상수 두번 선언하려다가 오류 발생할 것 같아 앞에서 미리 상수를 선언한 헤더파일을 include한다.
#include "setting.h" // 이 헤더파일을 부르지도 않았는데 왜 gotoxy()함수에 빨간 줄이 안생기지? 이 헤더파일을 부르기 전에는 정의 안된 함수일텐데,

void setHomeArray() {
    point[30][7] = 3;
    point[90][7] = 5;
    point[90][23] = 6;
    point[30][23] = 7;
    for (int i = 31; i <= 89; i++) {
        point[i][7] = 4;
        point[i][23] = 4;
    }
    for (int j = 8; j <= 22; j++) {
        point[30][j] = 8;
        point[90][j] = 8;
    }
    // 써놓기 G - 게임시작, R - 규칙보기, E - 종료하기 뭐 이런식으로
    gotoxy(53, 11);
    printf("G - 게임 시작");
    gotoxy(53, 15);
    printf("R - 규칙 설명");
    gotoxy(55, 19);
    printf("E - 종료");

    //미로
    //draw_straight(int x, int y, int length, char XorY)
    draw_straight(32, 2, 3, 'x');
    draw_straight(32, 5, 3, 'x');
}
void setHome() {
    here = HOME;
    setHomeArray();
    draw();
}

void setGame() {
    printf("haha");
}

void setRule() {
    printf("haha");
}