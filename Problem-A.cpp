#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;

  map<char, int> ma;
  for (int i = 0; i < t; i++) {
    char ch;
    int x;
    cin >> ch >> x;
    ma[ch] += x;
  }

  int boxes = 0;
  boxes += ceil((double)ma['S'] / 6);
  boxes += ceil((double)ma['M'] / 8);
  boxes += ceil((double)ma['L'] / 12);

  cout << boxes << endl;
}