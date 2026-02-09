#include <stdio.h>

void swap(int *a, int *b)
{
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}

void nl() { printf("\n"); }

int main()
{
    int x = 1;
    int y = 2;
    swap(&x, &y);
    printf("swapped %d, %d", x, y);
    nl();
}
