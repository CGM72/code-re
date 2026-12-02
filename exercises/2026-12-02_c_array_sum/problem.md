# C Practice: Array Sum / 배열 합계

## Problem / 문제
**EN:** Write a function `int array_sum(const int *arr, size_t n)` that returns the sum of the first n integers in an array. Return 0 when n is zero. Assume the array is valid for n elements and all intermediate sums fit in int.

**KO:** 배열의 처음 n개 정수의 합을 반환하는 함수 `int array_sum(const int *arr, size_t n)`을 작성하세요. n이 0이면 0을 반환하세요. 배열에 n개의 유효한 원소가 있으며 중간 합계가 int 범위를 넘지 않는다고 가정합니다.

## Example / 예시
`{3, -2, 7, 1}` → 9

## Requirements / 조건
**EN:** Use a loop and pointer arithmetic. Do not modify the input array.
**KO:** 반복문과 포인터 연산을 사용하세요. 입력 배열을 변경하지 마세요.

## Hint / 힌트
**EN:** `*(arr + i)` accesses the same element as `arr[i]`.
**KO:** `*(arr + i)`는 `arr[i]`와 같은 원소에 접근합니다.

## Solution / 풀이
See `solution.c`. / `solution.c`를 확인하세요.

Build / 컴파일: `gcc -std=c11 -Wall -Wextra -pedantic solution.c -o array_sum && ./array_sum`
