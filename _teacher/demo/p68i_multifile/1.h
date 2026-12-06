#ifndef POSITION_H
#define POSITION_H

int readNum(char s[], long *out);
int in_range(long value, long lo, long hi);
void doSetX(int argc, char *argv[], int *x);
void dosety(int argc, char *argv[], int *y);

#endif
