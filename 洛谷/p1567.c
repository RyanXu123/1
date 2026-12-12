#include <stdio.h>

int main(void)
{
    int n;
    int prev;
    int value;
    int current;
    int best;
    int i;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    if (scanf("%d", &prev) != 1) {
        return 1;
    }

    current = 1;
    best = 1;

    for (i = 1; i < n; i++) {
        if (scanf("%d", &value) != 1) {
            return 1;
        }

        if (value > prev) {
            current = current + 1;
        } else {
            current = 1;
        }

        if (current > best) {
            best = current;
        }

        prev = value;
    }

    printf("%d\n", best);
    return 0;
}
