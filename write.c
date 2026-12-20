#include <stdio.h>
#include "file.h"

void write_file(const char *namefile, const char *buf) {
    FILE *f = fopen(namefile, "w");
    fprintf(f, "%s", buf);
}
