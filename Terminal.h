#ifndef TERMINAL_H
#define TERMINAL_H

struct ScreenSize {
    int width;
    int height;
};

namespace Terminal {
    void hideCursor();
    void showCursor();
    void resetCursor();
    ScreenSize getScreenSize();
}

#endif