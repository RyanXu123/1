#include <stdio.h>
#include <stdlib.h>

#include "position.h"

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
    long candidate;

    if (argc != 2) {
        printf("setx needs exactly 1 argument\n");
    } else if (!readNum(argv[1], &candidate)) {
        printf("bad x: %s\n", argv[1]);
    } else if (!in_range(candidate, -10000, 10000)) {
        printf("x is limited to -10000..10000\n");
    } else {
        *x = (int)candidate;
        printf("x=%d\n", *x);
    }
}
void dosety(int argc,char *argv[],int *y)
{
    long candidate;
       if (argc != 2) {
        printf("setx needs exactly 1 argument\n");
    } else if (!readNum(argv[1], &candidate)) {
        printf("bad x: %s\n", argv[1]);
    } else if (!in_range(candidate, -10000, 10000)) {
        printf("x is limited to -10000..10000\n");
    } else {
        *y = (int)candidate;
        printf("y=%d\n", *y);
    }
}
