/* 출처 : 흥달쌤 깨알 C언어 제 5강 산술연산자 */

#include <stdio.h>

void main() {
    int a, b;
    a = 4 * (1 / 2); // 정수 / 정수 = 정수
    b = a++; // ++가 후치이므로, b = a를 먼저 수행하고 a에 더하기
    printf("%d", b);
}