#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;
using int64 = long long;
const int64 MOD = 1000000007;

int64 modpow(int64 a, int64 e) {
  int64 r = 1;
  a %= MOD;
  while (e) {
    if (e & 1)
      r = (r * a) % MOD;
    a = (a * a) % MOD;
    e >>= 1;
  }
  return r;
}
int main() {

  int A, B, N;
  cin >> A >> B >> N;

  int spaces = 0;
  vector<int> divs_c(B);
  for (int d = 1; d <= B; ++d)
    for (int m = d; m <= B; m += d)
      divs_c[m]++;

  for (int i = A; i <= B; ++i) {
    if (divs_c[i] == N) {
      spaces++;
    }
  }

  cout << modpow(spaces, B - A - spaces + 1) << '\n';
}
