#include <stdio.h>
#include <math.h>

#define LIGHT_PATH "/proc/acpi/ibm/light"

/* turns on and off the thinklight by just writing literally on and off lmao */
void thinklight_set(int on) {
    FILE *f = fopen(LIGHT_PATH, "w");
    if (!f) return;
    fprintf(f, on ? "on" : "off");
    fclose(f);
}

int main() {
  printf("placeholder for now lmao");
}
