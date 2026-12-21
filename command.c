#include "command.h"
#include "gui.h"
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/*
void input_command(char *buf, unsigned int *inindex, bool *cm) {
        char ex_str[128] = {0};
        ex_str[0] = ';';
        write_to_map(ex_str, buf);
        int p;
        if ((p = GetCharPressed())) {
            if (p == 'l') (*cm) = false;
            ex_str[*inindex] = p; 
        }
        (*inindex)++;
}
*/

int run_command(const char *cmd, char *msgbuf) {
    if (strcmp(cmd, "; txt") == 0)
        write_to_map("hello, world!", msgbuf);

    return 0;
}
