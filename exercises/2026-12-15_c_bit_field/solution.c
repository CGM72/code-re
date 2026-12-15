#include <stdint.h>
#include <assert.h>

uint32_t extract_field(uint32_t reg)
{
    return (reg >> 4) & 0xFu;
}

int main(void)
{
    assert(extract_field(0x123456ABu) == 10u);
    assert(extract_field(0x000000F0u) == 15u);
    assert(extract_field(0xFFFFFFFFu) == 15u);
    assert(extract_field(0x0000000Fu) == 0u);
    return 0;
}
