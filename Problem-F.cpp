#include <bits/stdc++.h>
using namespace std;
int main() {
  long long x;
  cin >> x;

  if (x == 1) {
    cout << "1\n";
    return 0;
  }

  int low = 0;
  int high = 100000;
  long long ans = -1;
  while (low <= high) {
    int mid = (low + high) / 2;
    long long sum = (mid * 1ll * (mid + 1)) / 2;
    if (sum <= x) {
      ans = mid;
      low = mid + 1;
    } else {
      high = mid - 1;
    }
  }
  long long int s1 = (ans * 1ll * (ans + 1)) / 2;

  if (x > s1) {
    ans++;
    long long rem = x - s1 - 1;
    long long numerator = rem;
    long long denominator = ans;
    while (__gcd(numerator, denominator) > 1) {
      int k = __gcd(numerator, denominator);
      numerator /= k;
      denominator /= k;
    }
    if (numerator > 0) {
      cout << ans << " " << numerator << "/" << denominator << endl;
    } else {
      cout << ans << endl;
    }
    return 0;
  } else if (x == s1) {
    cout << ans << " " << (ans - 1) << "/" << ans << endl;
  } else {
    long long rem = x - ans;
    long long numerator = rem;
    long long denominator = ans + 1;
    while (__gcd(numerator, denominator) > 1) {
      int k = __gcd(numerator, denominator);
      numerator /= k;
      denominator /= k;
    }
    if (numerator > 0) {
      cout << ans + 1 << " " << numerator << "/" << denominator << endl;
    } else {
      cout << ans + 1 << endl;
    }
  }
}