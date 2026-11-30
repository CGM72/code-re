# SystemVerilog Practice: Rising Edge Detector / 상승 에지 검출기

## Problem / 문제
**EN:** Design a synchronous rising edge detector. Generate a one-clock-cycle output pulse when the sampled input changes from 0 to 1. Use an active-low synchronous reset.

**KO:** 동기식 상승 에지 검출기를 설계하세요. 샘플링한 입력이 0에서 1로 변하면 한 클럭 동안 출력 펄스를 발생시키세요. Active-low 동기 리셋을 사용하세요.

## Requirements / 조건
- EN: Use `always_ff`, nonblocking assignments, and ports `clk`, `rst_n`, `signal_in`, `pulse`.
- KO: `always_ff`, 논블로킹 할당 및 위 포트를 사용하세요.
- EN: Reset both the stored previous input and pulse to zero. A high input on the first edge after reset counts as a rising edge. Assume the input is synchronous to clk.
- KO: 이전 입력과 펄스를 모두 0으로 초기화하세요. 리셋 해제 후 첫 에지에서 입력이 1이면 상승 에지로 처리합니다. 입력은 clk에 동기화되어 있다고 가정합니다.

## Example / 예시
| Sampled input / 입력 | 0 | 1 | 1 | 0 | 1 |
|---|---|---|---|---|---|
| Pulse after clock / 출력 | 0 | 1 | 0 | 0 | 1 |

## Hint / 힌트
EN: Store the previous input in a flip-flop and compare it with the current input.

KO: 이전 입력을 플립플롭에 저장하고 현재 입력과 비교하세요.

## Solution / 풀이
See `solution.sv`. / `solution.sv`를 확인하세요.
