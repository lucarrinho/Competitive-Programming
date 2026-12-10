#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define pii pair<int, int>

struct P{ ll x, y; P operator-(P o) const { return {x - o.x, y - o.y}; } };
ll cross(P a, P b){ return a.x * b.y - a.y * b.x; }
ll orient(P a, P b, P c) { return cross(b - a, c - a); }

void solve() {
    int n; cin >> n;
    vector<P> pontos(n);
    for (int i = 0; i < n; i++){
        ll x, y; cin >> x >> y;
        pontos[i].x = x;
        pontos[i].y = y;
    }

    int ans = 0;
    for (int i = 0; i < n-2; i++)
        for (int j = i+1; j < n-1; j++)
            for (int k = j+1; k < n; k++){
                if (orient(pontos[i], pontos[j], pontos[k]) != 0) {
                    ans += 1;
                }
            }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
