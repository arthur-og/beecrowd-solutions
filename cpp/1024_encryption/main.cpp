#include <algorithm>
#include <iostream>
#include <string>

using namespace std;
string encrypt(string frase) {

  string encrypted = "";
  int len = frase.size();
  for (int i = 0; i < len; i++) {
    if ((frase[i] >= 'A' && frase[i] <= 'Z') ||
        frase[i] >= 'a' && frase[i] <= 'z') {
      encrypted += char(frase[i] + 3);
    } else {
      encrypted += frase[i];
    }
  }
  reverse(encrypted.begin(), encrypted.end());
  int half = len / 2;
  for (int j = len - 1; j >= half; j--) {
    encrypted[j] = char(encrypted[j] - 1);
  }
  return encrypted;
}

int main() {
  int n;
  cin >> n;
  cin.ignore();
  for (int i = 0; i < n; i++) {
    string frase;

    getline(cin, frase);
    frase = encrypt(frase);
    cout << frase << "\n";
  }
}
