#include "background.h"
#include "config.h"
#include <ncurses.h>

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
