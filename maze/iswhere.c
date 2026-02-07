#include "iswhere.h"

int isHome(int loc) {
    if (loc == 0)
        return 1;
    return 0;
}
int isGame(int loc) {
    if (loc == 1)
        return 1;
    return 0;
}
int isPause(int loc) {
    if (loc == 2)
        return 1;
    return 0;
}
int isRule(int loc) {
    if (loc == 3)
        return 1;
    return 0;
}
