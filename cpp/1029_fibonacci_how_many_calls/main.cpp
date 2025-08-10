#include <array>
#include <iostream>

using namespace std;
array<int, 2> fib(int num, int r) {
  if (num == 0) {
    return {0, r + 1};
  }
  if (num == 1) {
    return {1, r + 1};
  }
  array<int, 2> temp1 = fib(num - 1, r);
  array<int, 2> temp2 = fib(num - 2, r);
  return {temp1[0] + temp2[0], temp1[1] + temp2[1] + 1};
}
int main() {
  int n, num;
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> num;
    printf("fib(%d) = %d calls = %d\n", num, fib(num, 0)[1] - 1,
           fib(num, 0)[0]);
  }
}
