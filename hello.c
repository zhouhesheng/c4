#include <stdio.h>

int sum(int x, int y) {
  return x + y;
}

int main()
{
  int a;
  a = sum(1, 2);
  printf("result is %d\n", a);
  return 0;
}
