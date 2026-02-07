#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include "setting.h"
#include "iswhere.h"







int main(void) {
    //Setting
    CursorView(0);


    system("mode con cols=120 lines=40");


    // 배경 그리기
    setHome();


    while (1) {
        if (_kbhit()) {
            int key = _getch();

            if (isHome(here)) {
                switch (key) {
                case 'g':
                case 'G': setGame(); break;

                case 'r':
                case 'R': setRule(); break;

                case 'e':
                case 'E': exit(0); break;
                default: printf("haha");
                }
            }
            else if (isGame(here)) {

            }
            else if (isPause(here)) {


            }
            else if (isRule(here)) {

            }
            else {

            }
        }
    }


    return 0;
}


