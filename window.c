#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <raylib.h>
#include "gui.h"
#include "file.h"

int main(int argc, const char **argv) {
    InitWindow(800, 600, "Tredactor");
    SetTargetFPS(60);
    const char *namefile = argv[1]; 
    Font font = LoadFont("res/font.ttf");
    unsigned int index = 0;
    char text[1024] = {0};
    char msgbuf[128] = {0};
    bool first_ed = false;
    bool help_mode = false;
    read_file(namefile, text);
    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            gui_init_map(800, 600);
            write_map(msgbuf, font);
            gui_init_edit(text, &index, help_mode, msgbuf, namefile);
            if (!first_ed)
                write_to_map("Welcome to Tredactor editor!", msgbuf);
            if (IsKeyPressed(KEY_TAB)) {
                first_ed = true;
                if (help_mode) {
                    help_mode = false;
                    write_to_map("Help Mode Disabled!", msgbuf);
                } else if (!help_mode) {
                    help_mode = true;
                    write_to_map("Help Mode Enabled!", msgbuf);
                }
            }
        EndDrawing();
    }
    return 0;
}
