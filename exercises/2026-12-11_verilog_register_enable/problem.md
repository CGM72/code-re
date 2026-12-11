# 8-bit Register with Enable / Enable 레지스터

## Problem (EN)
Design an 8-bit register that captures data_in on the rising edge of clk only when en is high. A synchronous active-low reset clears the register and has priority over enable. Otherwise hold the previous value.

## 문제 (KO)
8비트 레지스터를 설계하세요. 클럭 상승 에지에서 en이 1이면 data_in을 저장하고, 0이면 기존 값을 유지하세요. Active-low 동기 리셋은 enable보다 우선하며 출력을 0으로 초기화합니다.

## Hint / 힌트
Use always @(posedge clk), if-else and nonblocking assignment (<=).

| rst_n | en | data_in | previous q | next q |
|---|---|---|---|---|
|0|1|0xAA|0x55|0x00|
|1|1|0xAA|0x55|0xAA|
|1|0|0xAA|0x55|0x55|
