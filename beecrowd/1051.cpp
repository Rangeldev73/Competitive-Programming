#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    double s;
    cin >> s;

    if (s <= 2000.0) {
        cout << "Isento\n";
        return;
    }

    double t = max(0.0, min(s, 3000.0) - 2000.0) * 0.08
             + max(0.0, min(s, 4500.0) - 3000.0) * 0.18
             + max(0.0, s - 4500.0) * 0.28;

    cout << fixed << setprecision(2) << "R$ " << t << "\n";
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
