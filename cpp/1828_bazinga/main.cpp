#include <iostream>
using namespace std;

int winner(string fst, string snd) {
  if (fst == snd) {
    return 0;
  }
  if (fst == "tesoura" && ((snd == "papel") || (snd == "lagarto"))) {
    return 1;
  }
  if (fst == "papel" && ((snd == "pedra") || (snd == "Spock"))) {
    return 1;
  }
  if (fst == "pedra" && ((snd == "lagarto") || (snd == "tesoura"))) {
    return 1;
  }
  if (fst == "lagarto" && ((snd == "Spock") || (snd == "papel"))) {
    return 1;
  }
  if (fst == "Spock" && ((snd == "tesoura") || (snd == "pedra"))) {
    return 1;
  }
  return -1;
}
int main() {
  int n;
  cin >> n;
  string first, second;
  string sheldons_comentary;
  for (int i = 1; i <= n; i++) {
    cin >> first >> second;
    int result = winner(first, second);
    if (result == 0) {
      sheldons_comentary = "De novo!";
    } else {
      sheldons_comentary = (result == 1) ? "Bazinga!" : "Raj trapaceou!";
    }

    cout << "Caso #" << i << ": " << sheldons_comentary << "\n";
  }
}
