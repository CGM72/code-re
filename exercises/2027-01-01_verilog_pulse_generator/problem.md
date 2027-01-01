# Periodic Pulse Generator / 주기적 펄스 생성기

Design a circuit that generates a one-clock-wide pulse every four rising clock edges after synchronous reset.

동기식 리셋 이후 클럭 상승 에지 4회마다 한 클럭 길이의 펄스를 생성하세요.

## Requirements / 조건
- Active-high synchronous reset clears the counter and pulse.
- After reset, pulse outputs are 0, 0, 0, 1, repeating.
- Use a 2-bit counter and nonblocking assignments.

## Hint / 힌트
Compare the old counter value with 3 before incrementing. / 증가 전 카운터 값이 3인지 비교하세요.
