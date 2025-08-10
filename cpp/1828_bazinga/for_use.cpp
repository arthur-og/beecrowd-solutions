#include <iostream>
#include <set>
using namespace std;

int winner(string fst, string snd) {
  if (fst == snd) {
    return 0;
  }
  if (fst == "scissors" && ((snd == "paper") || (snd == "lizard"))) {
    return 1;
  }
  if (fst == "paper" && ((snd == "rock") || (snd == "Spock"))) {
    return 1;
  }
  if (fst == "rock" && ((snd == "lizard") || (snd == "scissors"))) {
    return 1;
  }
  if (fst == "lizard" && ((snd == "Spock") || (snd == "paper"))) {
    return 1;
  }
  if (fst == "Spock" && ((snd == "scissors") || (snd == "rock"))) {
    return 1;
  }
  return -1;
}
int main() {
  int n;
  cin >> n;
  string first, second;
  set<string> options = {"scissors", "paper", "rock", "lizard", "Spock"};
  string sheldons_comentary;
  for (int i = 1; i <= n; i++) {
    cin >> first >> second;
    while (!(options.find(first) != options.end()) ||
           !(options.find(second) != options.end())) {
      cout << "Invalid options,type again:";
      cin >> first >> second;
    }
    int result = winner(first, second);
    if (result == 0) {
      n++;
      sheldons_comentary = "Again!";
    } else {
      sheldons_comentary = (result == 1) ? "Bazinga!" : "Raj cheated!";
    }

    cout << "Case #" << i << " " << sheldons_comentary << "\n";
  }
}
