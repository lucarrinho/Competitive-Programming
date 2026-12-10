#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, m, p, q; cin >> n >> m >> p >> q;
    string ans = "YES\n";
    if ((n % p == 0) && (n/p)*q != m) ans = "NO\n";
    cout << ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
