#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct P{ ll x, y; P operator-(P o) const { return {x - o.x, y - o.y}; } };
ll cross(P a, P b){ return a.x * b.y - a.y * b.x; }
ll orient(P a, P b, P c) { return cross(b - a, c - a); }

bool dentroConvexo(const vector<P> &p, P q){
    int n = p.size();
    if (orient(p[0], p[1], q) <= 0 || orient(p[0], p[n-1], q) >= 0) return false;
    int lo = 1, hi = n-1;
    while (hi - lo > 1) {
        int m = (lo + hi) / 2;
        if (orient(p[0], p[m], q) >= 0) lo = m; else hi = m;
    }
    ll o = orient(p[lo], p[lo+1], q);
    if (o < 0) return false;
    if (o == 0 || (lo == 1 && orient(p[0], p[1], q) == 0)
        || (lo + 1 == n-1 && orient(p[0], p[n-1], q) == 0)) return false;
    return true;
}

void solve() {
    int n, m; cin >> n;
    vector<P> pontosA(n);
    for(int i = n-1; i >= 0; i--){ //inserir no anti-horario
        ll x, y; cin >> x >> y;
        pontosA[i].x = x;
        pontosA[i].y = y;
    }
    cin >> m;
    vector<P> pontosB(m);
    for(int i = m-1; i >= 0; i--){ //inserir no anti=horario
        ll x, y; cin >> x >> y;
        pontosB[i].x = x;
        pontosB[i].y = y;
    }

    bool dentro = true;
    for(int i = 0; i < m; i++) {
        if (!dentroConvexo(pontosA, pontosB[i])){
            dentro = false;
            break;
        }
    }

    if (dentro)
        cout << "YES\n";
    else
        cout << "NO\n";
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
