#include <stddef.h>
#include <assert.h>
#include <stdio.h>

int array_sum(const int *arr, size_t n)
{
    int sum = 0;
    for (size_t i = 0; i < n; ++i)
        sum += *(arr + i);
    return sum;
}

int main(void)
{
    const int values[] = {3, -2, 7, 1};
    assert(array_sum(values, 4) == 9);
    assert(array_sum(values, 1) == 3);
    assert(array_sum(NULL, 0) == 0);
    puts("PASS: array_sum");
    return 0;
}
