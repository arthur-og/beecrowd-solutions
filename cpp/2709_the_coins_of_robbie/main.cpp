#include <iostream>
#include <vector>
using namespace std;
bool is_prime(int num) {
  if (num < 2) {
    return false;
  }
  for (int i = 2; i * i <= num; ++i) {
    if (num % i == 0) {
      return false;
    }
  }
  return true;
}

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int M;
  while (cin >> M) {
    vector<int> v(M);
    for (int i = 0; i < M; ++i) {
      cin >> v[i];
    }
    int N;
    cin >> N;
    int sum = 0;
    for (int i = M - 1; i >= 0; i -= N) {
      sum += v[i];
    }
    if (is_prime(sum)) {
      cout << "You’re a coastal aircraft, Robbie, a large silver aircraft."
           << '\n';
    } else {
      cout << "Bad boy! I’ll hit you." << '\n';
    }
  }
  return 0;
}
