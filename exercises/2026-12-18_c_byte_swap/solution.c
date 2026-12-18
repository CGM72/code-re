#include <stdint.h>
#include <assert.h>

uint16_t swap_bytes(uint16_t value)
{
    return (uint16_t)(((value & 0xFFu) << 8) | (value >> 8));
}

int main(void)
{
    assert(swap_bytes(0x1234u) == 0x3412u);
    assert(swap_bytes(0x00FFu) == 0xFF00u);
    assert(swap_bytes(0xABABu) == 0xABABu);
    assert(swap_bytes(0u) == 0u);
    return 0;
}
