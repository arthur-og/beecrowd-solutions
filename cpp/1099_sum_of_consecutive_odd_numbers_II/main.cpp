#include <iostream>

using namespace std;

int sum_between(int x, int y) {
  if (x > y) {
    x ^= y; // passo 1
    y ^= x; // passo 2
    x ^= y;
  }
  x = (x & 1) ? x + 2 : x + 1;
  int sum = 0;

  for (int i = x; i < y; i += 2) {
    sum += i;
  }
  return sum;
}

int main() {
  int n, x, y;
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> x >> y;
    int sum = sum_between(x, y);
    printf("%d\n", sum);
  }
}
