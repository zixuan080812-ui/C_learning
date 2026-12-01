#include <stdio.h>

int main(void) {
    char screen[5][11];
    int r, c;

    for (r = 0; r < 5; r++) {
        for (c = 0; c < 10; c++) screen[r][c] = '.';
        screen[r][10] = '\0';
    }

    screen[2][5] = '#';        /* 第 2 行、第 5 列 */

    for (r = 0; r < 5; r++) printf("%s\n", screen[r]);
    return 0;
}
