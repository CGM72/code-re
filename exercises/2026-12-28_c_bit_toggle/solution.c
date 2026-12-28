#include <stdint.h>
#include <assert.h>

uint32_t toggle_bit(uint32_t reg, unsigned k)
{
    if (k >= 32u)
        return reg;
    return reg ^ (UINT32_C(1) << k);
}

int main(void)
{
    assert(toggle_bit(0x08u, 3) == 0u);
    assert(toggle_bit(0u, 3) == 0x08u);
    assert(toggle_bit(0x05u, 1) == 0x07u);
    assert(toggle_bit(0u, 31) == UINT32_C(0x80000000));
    assert(toggle_bit(0x05u, 32) == 0x05u);
    return 0;
}
