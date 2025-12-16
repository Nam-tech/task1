#include "Terminal.h"
#include <iostream>
#include <sys/ioctl.h>
#include <unistd.h>


namespace Terminal {

    void clear() {
        std::cout << "\033[2J\033[H";
    }

    void hideCursor() {
        std::cout << "\033[?25l";
    }

    void showCursor() {
        std::cout << "\033[?25h";
    }

    ScreenSize getScreenSize() {
        winsize w;
        ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);
        return {w.ws_col, w.ws_row};
    }
}