#include <iostream>

using namespace std;
long long fib_list(long long num) {
  long long a = 0, b = 1, c = 1;
  int cont = 1;
  while (a <= num) {
    printf("%lld ", a);
    if (a == num) {
      return cont;
    }
    c = a + b;
    b = a;
    a = c;
    cont++;
  }
  return 0;
}
int main() {
  long long num;
  cin >> num;
  long long pos = fib_list(num);
  if (pos != 0) {
    printf("Fib(%lld) = %lld\n", pos, num);
  }
}
