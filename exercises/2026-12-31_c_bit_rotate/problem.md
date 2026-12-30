# 8-bit Rotate Left / 8비트 순환 시프트

Implement a function that rotates an unsigned 8-bit value left by one bit. The most significant bit wraps to bit 0.

8비트 정수를 왼쪽으로 한 비트 순환 이동하는 함수를 작성하세요. 최상위 비트는 최하위 비트로 이동합니다.

Examples: `0x81 -> 0x03`, `0x80 -> 0x01`, `0x00 -> 0x00`.

Hint / 힌트: Use `<<`, `>>`, `|` and a cast to `uint8_t`.
