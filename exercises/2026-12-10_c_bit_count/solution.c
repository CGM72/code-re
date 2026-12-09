#include <stdint.h>
#include <assert.h>

unsigned count_bits(uint8_t value)
{
    unsigned count = 0;
    for (unsigned i = 0; i < 8; ++i) {
        count += value & 1u;
        value >>= 1;
    }
    return count;
}

int main(void)
{
    assert(count_bits(0x00) == 0);
    assert(count_bits(0xB2) == 4);
    assert(count_bits(0xFF) == 8);
    assert(count_bits(0x80) == 1);
    return 0;
}
