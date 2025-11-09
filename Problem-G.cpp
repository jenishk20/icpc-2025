#include <bits/stdc++.h>
using namespace std;
int main() {

  int a, b;
  cin >> a >> b;

  long long first = a;

  for (int r = 1; r <= 1e6; r++) {

    long long second = -(a - 2 * a * r + 2 * b * r);
    long long third = a * 1ll * r * 1ll * r - a * 1ll * r;

    long long determinant = (second * 1ll * second) - 4 * first * third;

    long long intVal = sqrt(determinant);
    if (intVal * 1ll * intVal == determinant) {
      long long numer = -second + intVal;
      long long denom = 2 * 1ll * first;
      if (numer % denom == 0) {
        long long g = numer / denom;
        if (g >= r) {
          cout << r << " " << g << endl;
          return 0;
        }
      }

      numer = -second - intVal;
      denom = 2 * 1ll * first;
      if (numer % denom == 0) {
        long long g = numer / denom;
        if (g >= r) {
          cout << r << " " << g << endl;
          return 0;
        }
      }
    }
  }
  cout << "impossible\n";
}