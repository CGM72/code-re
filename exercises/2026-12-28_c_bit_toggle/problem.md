# Toggle a Register Bit / 레지스터 비트 반전

Write a function that toggles bit k of a 32-bit unsigned register, leaving all other bits unchanged. If k >= 32, return the original value.

32비트 레지스터의 k번째 비트만 반전하는 함수를 작성하세요. k가 32 이상이면 원래 값을 반환하세요. 비트 번호는 LSB부터 0입니다.

Examples: (0x08, 3) -> 0x00; (0x00, 3) -> 0x08; (0x05, 1) -> 0x07.

Hint / 힌트: XOR and a one-bit mask (`UINT32_C(1) << k`). Check the index before shifting.
