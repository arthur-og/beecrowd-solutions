#include <iostream>

using namespace std;
unsigned long long N_fib(unsigned long long num) {
  unsigned long long a = 0, b = 1, c = 1;
  for (int i = 0; i <= num; i++) {
    printf("%llu ", a);
    c = a + b;
    b = a;
    a = c;
  }
  return b;
}
int main() {
  unsigned long long pos;
  int t;
  cin >> t;
  for (int i = 0; i < t; i++) {
    cin >> pos;
    unsigned long long num = N_fib(pos);
    printf("Fib(%llu) = %llu\n", pos, num);
  }
}
