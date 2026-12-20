#include <ncurses.h>
#include <stdlib.h>
#include <stdbool.h>

#define BOAT_Y 3

typedef struct {
    int x;
    int y;
    bool active;
} BasicFish;

void print_boat(int x) {
    mvprintw(BOAT_Y,     x, "  |\\");
    mvprintw(BOAT_Y + 1, x, "  | \\");
    mvprintw(BOAT_Y + 2, x, "  |  \\");
    mvprintw(BOAT_Y + 3, x, " _|___\\_");
    mvprintw(BOAT_Y + 4, x, "\\_______/");
}

void print_background(int * timer) {
    // water surface
    for (int x = 0; x < COLS; x++) {
        mvaddch(BOAT_Y + 4, x, '~');
    }

    // waves
    if ((*timer / 20) % 2 == 0) {
        for (int row = BOAT_Y + 6; row < LINES; row += 2) {
            for (int x = 0; x < COLS; x += 10) {
                mvprintw(row, x + 1, "~~~");
            }
        }
    } else {
        for (int row = BOAT_Y + 6; row < LINES; row += 2) {
            for (int x = 0; x < COLS; x += 10) {
                mvprintw(row, x, "~~~");
            }
        }        
    }
    (*timer)++;
}

// void basic_fish(x,y) {
//     mvprintw(x,y, ">-|>");
// }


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

    while ((ch = getch()) != 'q') {
        switch (ch) {
            case KEY_LEFT:
                if (x > 0) x--;
                break;
            case KEY_RIGHT:
                if (x < COLS - 9) x++;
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