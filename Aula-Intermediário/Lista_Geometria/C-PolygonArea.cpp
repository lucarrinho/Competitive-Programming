#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define pll pair<ll, ll>

vector<pair<ll, ll>> vertices;

pll vet(pll a, pll b){
    return {b.first - a.first, b.second - a.second};
}

ll cross(pll a, pll b){
    return a.first * b.second - a.second * b.first;
}

ll area2(){
    ll resp = 0;
    int n = vertices.size();
    for (int i = 1; i < n-1; i++){
        resp += cross(vet(vertices[0], vertices[i]), vet(vertices[i], vertices[i+1%n]));
    }
    return abs(resp);
}

void solve() {
    int n; cin >> n;
    while (n--){
        ll x, y; cin >> x >> y;
        vertices.push_back({x, y});
    }

    ll resp = area2();
    cout << resp << "\n";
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
