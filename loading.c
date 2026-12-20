#include <ncurses.h>
#include <string.h>

void loading_screen(void) {
    const char *logo[] = {
        "__________                                      .___       ",
        "\\______   \\_____ ____________    ____  __ __  __| _/____   ",
        " |    |  _/\\__  \\\\_  __ \\__  \\ _/ ___\\|  |  \\/ __ |\\__  \\  ",
        " |    |   \\ / __ \\|  | \\// __ \\\\  \\___|  |  / /_/ | / __ \\_",
        " |______  /(____  /__|  (____  /\\___  >____/\\____ |(____  /",
        "        \\/      \\/           \\/     \\/           \\/     \\/"
    };

    erase();

    int height = 6;
    int width = strlen(logo[0]);

    int y = (LINES - height) / 2;
    int x = (COLS - width) / 2;

    for (int i = 0; i < height; i++) {
        mvprintw(y + i, x, "%s", logo[i]);
    }

    refresh();
    napms(3000);
    erase();
}