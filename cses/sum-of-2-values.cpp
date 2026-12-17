#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, x;
    cin >> n >> x;

    map<int, int> pos;

    for(int i = 0; i < n; i++) {
        int val;
        cin >> val;

        int complement = x - val;

        if(pos.count(complement)) {
            cout << pos[complement] << " " << i + 1 << "\n";
            return;
        }

        pos[val] = i + 1;
    }

    cout << "IMPOSSIBLE\n";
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
