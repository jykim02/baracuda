#include "boat.h"
#include "background.h"
#include "loading.h"
#include <ncurses.h>

int main(void) {
    initscr();
    noecho();
    cbreak();
    curs_set(0);
    keypad(stdscr, TRUE);
    nodelay(stdscr, TRUE);

    int x = 10;
    int background_timer = 0;
    int ch;

    loading_screen();

    while ((ch = getch()) != 'q') {
        switch (ch) {
            case KEY_LEFT:
                x = move_boat_left(x);
                break;
            case KEY_RIGHT:
                x = move_boat_right(x);
                break;
        }

        erase();
        print_background(&background_timer);
        print_boat(x);
        refresh();

        napms(30);
    }

    endwin();
    return 0;
}
