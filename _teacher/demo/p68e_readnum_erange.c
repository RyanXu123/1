/* p68e_readnum_erange.c
 *
 * 对照：同样的 strtol 入口，旧 readNum 漏掉 ERANGE，新 readNum 守住溢出。
 *
 * 编译：
 *   gcc -std=c11 -Wall -Wextra -Werror p68e_readnum_erange.c -o p68e_readnum_erange
 */
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

int readNumOld(char s[], long *out)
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

int readNum(char s[], long *out)
{
    char *end;
    long value;

    errno = 0;
    value = strtol(s, &end, 10);

    if (errno == ERANGE) {
        return 0;
    }
    if (end == s) {
        return 0;
    }
    if (*end != '\0') {
        return 0;
    }

    *out = value;
    return 1;
}

int main(void)
{
    char cases[7][24] = {
        "42",
        "0",
        "-42",
        "12abc",
        "",
        "999999999999999999999",
        "-999999999999999999999"
    };
    long old_value;
    long new_value;
    int old_ok;
    int new_ok;
    int i;

    for (i = 0; i < 7; i++) {
        old_value = -12345;
        new_value = -12345;
        old_ok = readNumOld(cases[i], &old_value);
        new_ok = readNum(cases[i], &new_value);

        printf("input=%-24s old=%s value=%ld | new=%s value=%ld\n",
               cases[i],
               old_ok ? "accept" : "reject",
               old_value,
               new_ok ? "accept" : "reject",
               new_value);
    }

    return 0;
}
