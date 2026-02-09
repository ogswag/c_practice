#include <stdio.h>

void array_reverse(int *array, int size)
{
    size = size - 1;
    for (int i = 0; i <= size / 2; ++i)
    {
        int temp = *(array + i);
        *(array + i) = *(array + size - i);
        *(array + size - i) = temp;
    }
}

void array_reverse_ptr(int *array, int *limit)
{
    int size = (limit - array) / 2;
    for (int i = 0; i < size; ++i)
    {
        int temp = *(array + i);
        *(array + i) = *(limit - i - 1);
        *(limit - i - 1) = temp;
    }
}

int main(void)
{
    int array[] = {1, 2, 3, 4, 5};
    array_reverse(array, 5);
    printf("Resulted array from array_reverse()\n[\n\t");
    for (int i = 0; i < 5; ++i)
    {
        printf("\t%d, ", array[i]);
    }
    printf("\n]\n");

    int array2[] = {1, 2, 3, 4, 5};
    array_reverse_ptr(array2, array2 + 5);
    printf("Resulted array2 from array_reverse_ptr()\n[\n\t");
    for (int i = 0; i < 5; ++i)
    {
        printf("\t%d, ", array2[i]);
    }
    printf("\n]");
}
