#include <iostream>

using namespace std;

int main() {
  bool p, r, a;
  int j1, j2;
  cin >> p >> j1 >> j2 >> r >> a;
  int sum = j1 + j2;
  int winner = 0;
  if (p == 1 && sum % 2 == 0) {
    winner = 1;
  } else if (p == 0 && sum % 2 != 0) {
    winner = 1;
  } else {
    winner = 2;
  }
  if (r == 1 && a == 0) {
    winner = 1;
  } else if (r == 1 && a == 1) {
    winner = 2;
  }
  printf("Jogador %d ganha!\n", winner);
}
