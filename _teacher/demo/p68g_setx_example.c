/* p68g_setx_example.c
 *
 * 演示 doSetX 怎样接进命令分派。
 * doSetX 只拿到 x 的地址，所以它只能修改 x、打印 x；
 * 想同时看 x 和 y，要在命令返回后执行 where。
 *
 * 编译：
 *   gcc -std=c11 -Wall -Wextra -Werror p68g_setx_example.c -o p68g_setx_example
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

void doMove(int argc, char *argv[], int *x, int *y)
{
    long dx;
    long dy;

    if (argc != 3) {
        printf("move needs exactly 2 arguments\n");
    } else if (!readNum(argv[1], &dx)) {
        printf("bad dx: %s\n", argv[1]);
    } else if (!readNum(argv[2], &dy)) {
        printf("bad dy: %s\n", argv[2]);
    } else if (!in_range(dx, -10000, 10000)
               || !in_range(dy, -10000, 10000)) {
        printf("move is limited to -10000..10000\n");
    } else {
        *x = *x + (int)dx;
        *y = *y + (int)dy;
        printf("position=(%d, %d)\n", *x, *y);
    }
}

void doSetX(int argc, char *argv[], int *x)
{
    long value;

    if (argc != 2) {
        printf("setx needs exactly 1 argument\n");
    } else if (!readNum(argv[1], &value)) {
        printf("bad x: %s\n", argv[1]);
    } else if (!in_range(value, -10000, 10000)) {
        printf("x is limited to -10000..10000\n");
    } else {
        *x = (int)value;
        printf("x=%d\n", *x);
    }
}

int main(void)
{
    char line[80];
    char work[80];
    char *words[8];
    char *p;
    int n;
    int x = 0;
    int y = 0;

    printf("commands: move dx dy | setx x | where | quit\n");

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
                doMove(n, words, &x, &y);
            } else if (strcmp(words[0], "setx") == 0) {
                doSetX(n, words, &x);
            } else {
                printf("unknown command: %s\n", words[0]);
            }
        }
    }

    return 0;
}
