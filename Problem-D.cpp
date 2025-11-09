#include <bits/stdc++.h>
using namespace std;
int main() {
  int n;
  cin >> n;

  vector<int> a(n);
  int i;
  int sum = 0;
  for (i = 0; i < n; i++) {
    cin >> a[i];
    sum += a[i];
  }
  sort(a.begin(), a.end());
  int maxi1 = a[n - 1];
  int maxi2 = a[n - 2];
  int cnt = 0;
  for (i = 0; i < n - 2; i++) {
    maxi2 += a[i];
    cnt++;
    if (maxi2 > 0.5 * sum) {
      break;
    }
  }
  if (cnt == 0 || maxi2 <= 0.5 * sum) {
    cout << "IMPOSSIBLE TO WIN\n";
  } else {
    cout << cnt << endl;
  }
}