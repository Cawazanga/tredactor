#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <raylib.h>

int gui_init_map(int width, int height) {
    DrawRectangle(0, 0, width, 50, RED);
    return 0;
}

void gui_init_edit(char *text, int *index) {
    int p;
    DrawText(text, 50, 50, 20, BLUE);
    if (p = GetCharPressed()) {
        putchar(p);
        text[*index] = p;
        text[(*index)+1] = '\0';
        (*index)++;
    } else if (IsKeyPressed(KEY_BACKSPACE)) {
        if (index) {
            text[(*index)-1] = ' ';
            (*index)--;
        }        
    } else if (IsKeyPressed(KEY_ENTER)) {
        text[*index] = '\n';
        (*index)++;
    } else if (IsKeyPressed(KEY_LEFT))
        (*index)--;
    else if (IsKeyPressed(KEY_RIGHT))
        (*index)++;
}
