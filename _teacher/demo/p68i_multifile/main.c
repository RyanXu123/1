#include <stdio.h>

#include "position.h"

static void run_case(int argc, char *argv[], int *x )
{
    doSetX(argc, argv, x);
    printf("current x=%d\n", *x);
}
    static void run_case1(int argc, char *argv[], int *y )
{
   
    dosety(argc, argv, y);
     printf("current x=%d\n", *y);
}




int main(void)
{
    int x = 0;
    int y = 0;

    char *case_ok[] = {"setx", "42"};
    char *case_bad[] = {"setx", "abc"};
    char *case_missing[] = {"setx"};
    char *case_big[] = {"setx", "20000"};

    run_case(2, case_ok, &x);
    run_case(2, case_bad, &x);
    run_case(1, case_missing, &x);
    run_case(2, case_big, &x);
       char *case_ok1[] = {"sety", "42"};
    char *case_bad1[] = {"sety", "abc"};
    char *case_missing1[] = {"sety"};
    char *case_big1[] = {"sety", "20000"};
     run_case1(2, case_ok1, &y);
    run_case1(2, case_bad1, &y);
    run_case1(1, case_missing1, &y);
    run_case1(2, case_big1, &y);

    printf("final x=%d\n", x);
     printf("final y=%d\n", y);
    return 0;
}
