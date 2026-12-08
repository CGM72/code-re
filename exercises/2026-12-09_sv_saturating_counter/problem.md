# 4-bit Saturating Counter / 포화 카운터

Design a 4-bit up-counter with enable and active-low synchronous reset. Hold at 15 instead of wrapping to zero.

4비트 업 카운터를 설계하세요. 동기식 active-low reset이 우선하며, enable이 1일 때 증가합니다. 최대값 15에서는 0으로 돌아가지 않고 유지합니다.

## Hint / 힌트
Use `always_ff`, nonblocking assignment and a comparison with `4'd15`.

## Examples / 예시
- reset: any → 0
- enable=1: 14 → 15 → 15
- enable=0: 7 → 7
