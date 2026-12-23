# Power of Two / 2의 거듭제곱 판별

## Problem
Return true if a 32-bit unsigned integer is a power of two, otherwise false. Zero is not a power of two.

## 문제
32비트 부호 없는 정수가 2의 거듭제곱이면 true, 아니면 false를 반환하세요. 0은 제외합니다.

Examples: 0 → false, 1 → true, 8 → true, 12 → false.

Hint / 힌트: `n & (n - 1)` clears the lowest set bit. / 가장 낮은 위치의 1을 제거합니다.
