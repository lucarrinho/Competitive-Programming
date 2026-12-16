#include "bits/stdc++.h"
using namespace std;
#define endl '\n'
#define rep(i, a, b) for (int i = a; i < (b); i++)
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
typedef long long ll;

void solve() {
    int n, m, c; cin >> n >> m >> c;
    int terreno[c], grade[m][n], inicio[2];
    int x, y;
    rep(y, 0, m){
        string s; cin >> s;
        rep(x, 0, n){
            grade[y][x] = s[x];
            if (s[x] == 'B') {
                inicio[0] = x;
                inicio[1] = y;
            }
        }
    }
    int i, ci;
    rep(i, 0, c){
        cin >> ci;
        terreno[i] = ci;
    }

    int ans = 0;

    if (inicio[0] == 0 || inicio[0] == n-1 || inicio[1] == 0 || inicio[1] == m)
        ans = -1;
    cout << ans << endl;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
