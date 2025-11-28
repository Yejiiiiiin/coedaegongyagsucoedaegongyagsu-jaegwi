#include <stdio.h>

int sub(int n, int m) {
  if (n == m) {
    printf("\n%d, %d(%d = %d - %d)", n, m, m, n + m, n);
    printf("\n두 수의 최대공약수는 %d입니다.", m);
    return 0;
  }

  if (n < m) {
    printf("\n%d, %d*(%d = %d - %d)", n, m, m, n + m, n);
    return sub(n, m - n) - 1;
  } else if (m < n) {
    printf("\n%d*, %d(%d = %d - %d)", m, n, m, n + m, n);
    return sub(m, n - m) - 1;
    int l;
    l = m;
    m = n;
    n = l;
  }
}

int main(void) {

  int a, b;
  printf("첫 번째 수를 입력하세요: ");
  scanf("%d", &a);

  printf("두 번째 수를 입력하세요: ");
  scanf("%d", &b);

  if (b < a) {
    int c;
    c = a;
    a = b;
    b = c;
  }

  printf("\n%d, %d", a, b);
  sub(a, b - a);

  return 0;
}