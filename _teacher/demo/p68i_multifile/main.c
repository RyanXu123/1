#include <stdio.h>

#include "position.h"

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
