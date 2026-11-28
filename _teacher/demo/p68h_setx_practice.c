/* p68h_setx_practice.c
 *
 * 第 40 讲续：doSetX 同构迁移练习脚手架。
 * 学生只实现 doSetX，不修改 readNum、in_range 和 main。
 */
#include <stdio.h>
#include <stdlib.h>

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

void doSetX(int argc, char *argv[], int *x)
{
    /*
     * TODO:
     * 0. 自己声明 long candidate;。
     * 1. argc 必须等于 2。
     * 2. argv[1] 必须能完整转换成 long。
     * 3. candidate 必须在 -10000..10000。
     * 4. 全部通过后，才执行 *x = ...。
     */

    printf("TODO: argc=%d command=%s x=%d\n", argc, argv[0], *x);
}

static void run_case(int argc, char *argv[], int *x)
{
    doSetX(argc, argv, x);
    printf("current x=%d\n", *x);
}

int main(void)
{
    int x = 0;

    char *case_ok[] = {"setx", "42"};
    char *case_bad[] = {"setx", "abc"};
    char *case_missing[] = {"setx"};
    char *case_big[] = {"setx", "20000"};

    run_case(2, case_ok, &x);
    run_case(2, case_bad, &x);
    run_case(1, case_missing, &x);
    run_case(2, case_big, &x);

    printf("final x=%d\n", x);
    return 0;
}
