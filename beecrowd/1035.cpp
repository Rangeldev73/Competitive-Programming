#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    if(b > c && d > a && (c + d) > (a + b) && c > 0 && d > 0 && a % 2 == 0) {
        cout << "Valores aceitos\n";
    } else{
        cout << "Valores nao aceitos\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;  // uncomment when the problem has multiple test cases

    while (t--) {
        solve();
    }

    return 0;
}
