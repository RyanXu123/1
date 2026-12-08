#include <stdio.h>

int main(void)
{
    int L;
    int M;
    int tree[10001];
    int i;
    int left;
    int right;
    int pos;
    int remain = 0;

    scanf("%d", &L);
    scanf("%d", &M);

    for (i = 0; i <= L; i++) {
        tree[i] = 0;
    }

    for (i = 0; i < M; i++) {
        scanf("%d", &left);
        scanf("%d", &right);

        for (pos = left; pos <= right; pos++) {
            tree[pos] = 1;
        }
    }

    for (pos = 0; pos <= L; pos++) {
        if (tree[pos] == 0) {
            remain++;
        }
    }

    printf("%d\n", remain);
    return 0;
}