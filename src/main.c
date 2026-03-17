#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
  /* Get name from ./main [NAME] */
  char *name = strdup(argv[1]);
  printf("Welcome, %s!\n", name);

  return 0;
}
