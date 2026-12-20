#include "file.h"
#include <stdio.h>

void read_file(const char *namefile, char *text) {
    FILE *f = fopen(namefile, "r");
    int p;
    for (int i = 0; (p = fgetc(f)) != EOF; i++)
        text[i] = p;
}
