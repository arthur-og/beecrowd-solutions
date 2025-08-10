#include <bits/stdc++.h>
#include <iostream>
#include <math.h>

using namespace std;
using int64 = long long;
const int64 MOD = 1000000007;

int64 bad_pow(int64 num, int64 e) {
  if (e == 0) {
    return 1;
  }
  if (e == 1) {
    return num;
  }
  if (e & 1) {
    int64 half = bad_pow(num, (e - 1) / 2);
    return (num * half * half) % MOD;
  }
  int64 half = bad_pow(num, e / 2);
  return (half * half) % MOD;
}

bool n_divider(int num, int N) {
  int dividers = 0;
  for (int i = 1; i <= num; ++i) {
    if (num % i == 0) {
      dividers++;
    }
  }
  return N == dividers;
}
int main() {

  int A, B, N;
  cin >> A >> B >> N;

  int spaces = 0;

  for (int i = A; i <= B; ++i) {
    if (n_divider(i, N)) {
      spaces++;
    }
  }

  cout << bad_pow(spaces, B - A - spaces + 1) % MOD << '\n';
}
