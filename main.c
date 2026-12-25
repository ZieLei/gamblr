#include <ncurses.h>
#include <stdio.h>
#include <string.h>

void title_screen(void) {
  FILE *f = fopen("title.txt", "r");
  if (f == NULL)
    return;

  char line[200];
  int widest = 0;

  while (fgets(line, sizeof(line), f)) {
    int len = strcspn(line, "\n");
    if (len > widest)
      widest = len;
  }

  rewind(f);

  int x = (COLS - widest) / 2;
  int y = 2;
  while (fgets(line, sizeof(line), f)) {
    mvprintw(y, x, "%s", line);
    y++;
  }

  fclose(f);
  refresh();
  getch();
}

void start(void) { title_screen(); }

int main(void) {
  initscr();
  curs_set(0);
  start();
  endwin();
  return 0;
}
