#include <stdlib.h>
#include <stdio.h>
#include <raylib.h>
#include "gui.h"


int main(void) {
    InitWindow(800, 600, "Tredactor");
    SetTargetFPS(60);

    unsigned int index = 0;
    char text[1024] = {0};
    
    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            gui_init_map(800, 600);
            gui_init_edit(text, &index);    
        EndDrawing();
    }
    return 0;
}
