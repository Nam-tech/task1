#ifndef TERMINAL_H
#define TERMINAL_H

struct ScreenSize {
    int width;
    int height;
};

namespace Terminal {
    void clear();
    void hideCursor();
    void showCursor();
    ScreenSize getScreenSize();
}

#endif