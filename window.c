#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <raylib.h>
#include <string.h>

#include "gui.h"
#include "file.h"
#include "command.h"
#include "config.h"

int main(int argc, const char **argv) {
    InitWindow(800, 600, "Tredactor");
    SetTargetFPS(60);
    Font font = LoadFont("res/font.ttf");
    unsigned int index = 0;
    unsigned int inindex = 0;
    char text[1024] = {0};
    char msgbuf[128] = {0};
    bool first_ed = false;
    bool help_mode = false;
    bool cmd_mode = false;
    bool ef = true;
    char namefile[64];


    if (argv[1] == NULL) ef = false;

    if (ef) {
        printf("arg :: %s", argv[1]);
        strcpy(namefile, argv[1]);
        read_file(namefile, text);
    }

    strcpy(namefile, "");
    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BG_COLOR);
            gui_init_map(800, 600);
            write_map(msgbuf, font);
            gui_init_edit(text, &index, help_mode, &cmd_mode, msgbuf, namefile, ef);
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
