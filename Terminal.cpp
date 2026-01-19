#include "Terminal.h"
#include <iostream>
#include <sys/ioctl.h>
#include <unistd.h>
using namespace std;

namespace Terminal {
    void hideCursor() {
        cout << "\033[?25l";
    }

    void showCursor() {
        cout << "\033[?25h";
    }

    void resetCursor() {
        cout << "\033[H";
    }

    ScreenSize getScreenSize() {
        winsize w;
        ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);
        return {w.ws_col, w.ws_row};
    }
}
