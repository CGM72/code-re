#include <stdint.h>
#include <stdbool.h>
#include <assert.h>

bool is_power_of_two(uint32_t n)
{
    return n != 0u && (n & (n - 1u)) == 0u;
}

int main(void)
{
    assert(!is_power_of_two(0u));
    assert(is_power_of_two(1u));
    assert(is_power_of_two(8u));
    assert(!is_power_of_two(12u));
    assert(is_power_of_two(UINT32_C(0x80000000)));
    return 0;
}
