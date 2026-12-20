#include "boat.h"
#include "config.h"
#include <ncurses.h>

void print_boat(int x) {
    mvprintw(BOAT_Y,     x, "  |\\");
    mvprintw(BOAT_Y + 1, x, "  | \\");
    mvprintw(BOAT_Y + 2, x, "  |  \\");
    mvprintw(BOAT_Y + 3, x, " _|___\\_");
    mvprintw(BOAT_Y + 4, x, "\\_______/");
}

int move_boat_left(int x) {
    if (x > 0) x--;
    return x;
}

int move_boat_right(int x) {
    if (x < COLS - 9) x++;
    return x;
}
