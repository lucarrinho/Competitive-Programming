#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define pii pair<int, int>

pii vet(pii a, pii b){
    return {b.first - a.first, b.second - a.second};
}

void solve() {
    pii a, b, c, d;
    pii ab, bc, cd, da; int x, y;

    cin >> x >> y; a = {x, y};
    cin >> x >> y; b = {x, y};
    cin >> x >> y; c = {x, y};
    cin >> x >> y; d = {x, y};
    ab = vet(a, b);
    bc = vet(b, c);
    cd = vet(c, d);
    da = vet(d, a);

    ll distab = (ab.first*ab.first) + (ab.second*ab.second);
    ll distbc = (bc.first*bc.first) + (bc.second*bc.second);
    ll distcd = (cd.first*cd.first) + (cd.second*cd.second);
    ll distda = (da.first*da.first) + (da.second*da.second);

    pii ac = vet(a, c), bd = vet(b, d);
    ll distac = (ac.first*ac.first) + (ac.second*ac.second);
    ll distbd = (bd.first*bd.first) + (bd.second*bd.second);

    if ((distab == distbc && distbc == distcd && distcd == distda && distda == distab)
        && (distac == distbd))
        cout << "SIM\n";
    else
        cout << "NAO\n";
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
