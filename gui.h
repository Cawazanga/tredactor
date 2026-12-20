#include <raylib.h>

int gui_init_map(int width, int height);
void gui_init_edit(char *text, unsigned int *index, bool hm, bool *cm, char *msgbuf, const char *namefile);
void write_to_map(const char *msg, char *msgbuf);
void write_map(char *msgbuf, Font font);
void update_map(char *msgbuf);

