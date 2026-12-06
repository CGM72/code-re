#include <stdint.h>
#include <assert.h>

uint8_t reverse_bits(uint8_t value)
{
    uint8_t result = 0;
    for (unsigned i = 0; i < 8; ++i) {
        result = (uint8_t)((result << 1) | (value & 1u));
        value >>= 1;
    }
    return result;
}

int main(void)
{
    assert(reverse_bits(0x12) == 0x48);
    assert(reverse_bits(0x01) == 0x80);
    assert(reverse_bits(0x00) == 0x00);
    assert(reverse_bits(0xFF) == 0xFF);
    return 0;
}
