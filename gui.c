#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <raylib.h>
#include <string.h>

void update_map(char *msgbuf);
void write_to_map(const char *msg, char *msgbuf);
int gui_init_map(int width, int height);
void gui_init_edit(char *text, int *index);
void write_map(char *msgbuf);

void write_map(char *msgbuf) {
    DrawText(msgbuf, 10, 3, 16, YELLOW);
}

void update_map(char *msgbuf) {
    memset(msgbuf, 0, sizeof(msgbuf));
}

void write_to_map(const char *msg, char *msgbuf) {
    update_map(msgbuf);
    strcpy(msgbuf, msg);
}

int gui_init_map(int width, int height) {
    DrawRectangle(0, 0, width, 20, BROWN);
    return 0;
}

void gui_init_edit(char *text, int *index) {
    int p;
    DrawText(text, 50, 50, 20, RAYWHITE);
    if ((p = GetCharPressed())) {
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
