/* p68d_move_candidate.c
 *
 * 这一讲只加一层：先计算候选位置，全部合法后才提交。
 *
 * 命令：
 *   move dx dy
 *   where
 *   quit
 *
 * 编译：
 *   gcc -std=c11 -Wall -Wextra -Werror p68d_move_candidate.c -o p68d_move_candidate
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int readNum(char s[], long *out)
{
    char *end;
    long value;

    value = strtol(s, &end, 10);
    if (end == s) {
        return 0;
    }
    if (*end != '\0') {
        return 0;
    }

    *out = value;
    return 1;
}

int in_range(long value, long lo, long hi)
{
    if (value < lo || value > hi) {
        return 0;
    }
    return 1;
}

int main(void)
{
    char line[80];
    char work[80];
    char *words[8];
    char *p;
    long dx;
    long dy;
    long next_x;
    long next_y;
    int n;
    int x = 790;
    int y = 10;

    printf("commands: move dx dy | where | quit\n");

    while (fgets(line, sizeof line, stdin) != NULL) {
        p = strchr(line, '\n');
        if (p != NULL) {
            *p = '\0';
        }

        strcpy(work, line);
        n = 0;
        p = strtok(work, " ");
        while (p != NULL && n < 8) {
            words[n] = p;
            n = n + 1;
            p = strtok(NULL, " ");
        }

        if (n > 0) {
            if (strcmp(words[0], "quit") == 0) {
                break;
            } else if (strcmp(words[0], "where") == 0) {
                printf("position=(%d, %d)\n", x, y);
            } else if (strcmp(words[0], "move") == 0) {
                if (n != 3) {
                    printf("move needs exactly 2 arguments\n");
                } else if (!readNum(words[1], &dx)) {
                    printf("bad dx: %s\n", words[1]);
                } else if (!readNum(words[2], &dy)) {
                    printf("bad dy: %s\n", words[2]);
                } else {
                    next_x = (long)x + dx;
                    next_y = (long)y + dy;

                    if (!in_range(dx, -10000, 10000)
                        || !in_range(dy, -10000, 10000)) {
                        printf("move step is limited to -10000..10000\n");
                    } else if (!in_range(next_x, 0, 800)
                               || !in_range(next_y, 0, 600)) {
                        printf("target=(%ld, %ld) is outside 0..800, 0..600\n",
                               next_x, next_y);
                    } else {
                        x = (int)next_x;
                        y = (int)next_y;
                        printf("position=(%d, %d)\n", x, y);
                    }
                }
            } else {
                printf("unknown command: %s\n", words[0]);
            }
        }
    }

    return 0;
}
