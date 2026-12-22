# 4-bit Unsigned Comparator / 4비트 비교기

## English
Compare two unsigned 4-bit inputs `a` and `b`. Assert exactly one of `gt`, `eq`, `lt` for known binary inputs, indicating greater than, equal to, or less than. Use combinational logic.

## 한국어
4비트 부호 없는 입력 a, b를 비교하여 크면 gt, 같으면 eq, 작으면 lt를 1로 출력하세요. 정상적인 0/1 입력에서 하나의 출력만 1이어야 합니다.

Hint / 힌트: `assign`, `>`, `==`, `<`.

| a | b | gt | eq | lt |
|---|---|---|---|---|
| 9 | 3 | 1 | 0 | 0 |
| 5 | 5 | 0 | 1 | 0 |
| 0 | 15 | 0 | 0 | 1 |
