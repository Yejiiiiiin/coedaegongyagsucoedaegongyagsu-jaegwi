#include <stdio.h>

int sub(int n, int m) {

  int x = m;

  if (n == m) {
    printf("\n%d, %d(%d = %d - %d)", n, m, m, x, n);
    return m;
  } else if (n < m) {
    printf("\n%d, %d(%d = %d - %d)", n, m, m, x, n);
    sub(n, m - n) - 1;
  } else if (m < n) {
    printf("\n%d, %d(%d = %d - %d)", m, n, n, x, n);
    sub(m, n - m) - 1;
  }
}

int main(void) {

  int a, b;

  printf("첫 번째 수를 입력하세요: ");
  scanf("%d", &a);

  printf("두 번째 수를 입력하세요: ");
  scanf("%d", &b);

  int result = sub(a, b);

  printf("\n두 수의 최대공약수는 %d입니다.", result);

  return 0;
}