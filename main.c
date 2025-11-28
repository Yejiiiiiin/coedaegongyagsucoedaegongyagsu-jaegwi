#include <stdio.h> // 얘는 최대공약수

int main(void) {

  int a, b, c, d; // d는 뺀 값을 저장하는 변수

  printf("첫 번째 수를 입력하세요: ");

  scanf("%d", &a);

  printf("두 번째 수를 입력하세요: ");

  scanf("%d", &b);

  if (a > b) { // a가 b보다 큰 값일 경우 대비

    c = a; // c에 a넣기

    a = b; // a랑 b바꾸기

    b = c; // a 돌려주기

  } // 이렇게 하면 무조건 b가 크게 됨

  printf("\n최대공약수를 구하는 과정은 다음과 같습니다.");

  printf("\n%d, %d", a, b);

  while (1) {

    if (a < b) {

      d = b;

      b = b - a;

      printf("\n%d, %d(%d - %d = %d)", a, b, d, a, b);

    }

    else if (b < a) { // b가 더 작아졌을때

      c = a;

      a = b;

      b = c;

      d = b;

      b = b - a; // a,d 바꾸고 d에 계속 저장

      printf("\n%d, %d(%d - %d = %d)", a, b, d, a, b);

    }

    else if (a == b) {

      break;
    }
  }

  printf("\n두 수의 최대공약수는 %d입니다.", b);
}

/*#include <stdio.h> //얘가 재귀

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
}*/