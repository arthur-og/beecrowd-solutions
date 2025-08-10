#include <iostream>

using namespace std;

int main() {
  int x, y;
  cin >> x >> y;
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
  printf("%d\n", sum);
}
