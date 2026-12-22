#include "file.h"
#include "command.h"
#include "config.h"

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <raylib.h>
#include <string.h>

void update_map(char *msgbuf);
void write_to_map(const char *msg, char *msgbuf);
int gui_init_map(int width, int height);
void gui_init_edit(char *text, unsigned int *index, bool hm, bool *cm, char *msgbuf, const char *namefile, bool ef);
void write_map(char *msgbuf, Font font);

void write_map(char *msgbuf, Font font) {
    DrawTextEx(font, msgbuf, (Vector2){10, 2}, 18, 4, COLOR_MSG_UP_LINE);
}

void update_map(char *msgbuf) {
    memset(msgbuf, 0, sizeof(msgbuf[0]));
}

void write_to_map(const char *msg, char *msgbuf) {
    update_map(msgbuf);
    strcpy(msgbuf, msg);
}

int gui_init_map(int width, int height) {
    DrawRectangle(0, 0, width, height - (height - 20), UP_LINE_COLOR);
    return 0;
}

void gui_init_edit(char *text, unsigned int *index, bool hm, bool *cm, char *msgbuf, const char *namefile, bool ef) {
    int p;
    DrawText(text, 50, 50, 20, EDITOR_TEXT_COLOR);
    
    if (IsKeyPressed(KEY_RIGHT_SHIFT)) *cm = true;
    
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
    } else if (IsKeyPressed(KEY_LEFT)) {
        if (hm) {
            char ex_str[128] = {0};
            snprintf(ex_str, 128, "Exchange cursor on %d", *index);
            write_to_map(ex_str, msgbuf);
        }
        (*index)--;
    }
    else if (IsKeyPressed(KEY_RIGHT)) {
        if (hm) {
            char ex_str[128] = {0};
            snprintf(ex_str, 128, "Exchange cursor on %d", *index);
            write_to_map(ex_str, msgbuf);
        }
        (*index)++;
    }

    else if (IsKeyPressed(KEY_LEFT_CONTROL) && ef){
        char ex_str[128] = {0};
        snprintf(ex_str, 128, "Saved to file %s", namefile);
        write_to_map(ex_str, msgbuf);
        write_file(namefile, text);
    }
    
}
