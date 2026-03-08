#include <stdio.h>
int main() {

  int i, n, t1 = 1, t2 = 1, nextTerm = 1;
  scanf("%d", &n);
  printf (" %d", t1);
  for (i = 2; i <= n; ++i) {
    printf(", %d", nextTerm);
    t1 = t2;
    t2 = nextTerm;
    nextTerm = t1 + t2;
  }
    printf ("\n");
  return 0;
}
