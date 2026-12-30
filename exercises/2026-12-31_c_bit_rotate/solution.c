#include <stdint.h>
#include <assert.h>

uint8_t rotate_left(uint8_t x)
{
    return (uint8_t)((x << 1) | (x >> 7));
}

int main(void)
{
    assert(rotate_left(0x81) == 0x03);
    assert(rotate_left(0x80) == 0x01);
    assert(rotate_left(0x00) == 0x00);
    assert(rotate_left(0xFF) == 0xFF);
    assert(rotate_left(0x55) == 0xAA);
    return 0;
}
