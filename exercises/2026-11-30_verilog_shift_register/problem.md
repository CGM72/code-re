# Verilog Practice: 4-bit Shift Register / 4비트 시프트 레지스터

## Problem / 문제
**EN:** Design a 4-bit serial-in, parallel-out shift register. On each rising clock edge, shift the stored bits toward the MSB and insert `serial_in` at bit 0. A synchronous active-low reset clears all bits.

**KO:** 4비트 직렬 입력·병렬 출력 시프트 레지스터를 설계하세요. 클럭 상승 에지마다 저장된 비트를 MSB 방향으로 이동시키고 `serial_in`을 0번 비트에 저장하세요. Active-low 동기 리셋으로 모든 비트를 0으로 초기화하세요.

## Requirements / 조건
- EN: Use `always @(posedge clk)` and nonblocking assignments.
- KO: `always @(posedge clk)`와 논블로킹 할당을 사용하세요.
- EN: Give reset priority over shifting.
- KO: 시프트보다 리셋을 우선 처리하세요.

## Hint / 힌트
EN: Use concatenation (`{}`) and select the lower three bits of the previous value.

KO: 연결 연산자(`{}`)와 기존 값의 하위 3비트를 사용하세요.

Example / 예시: `0011`, serial input `0` → `0110`.

## Solution / 풀이
See `solution.v`.
