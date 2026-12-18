#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> v(n);
    for(int i=0;i<n;i++) {cin >> v[i];}
    ll current_sum = v[0];
    ll max_sum = v[0];
    for(int i=1;i<n;i++) {
        current_sum = max(v[i], current_sum+v[i]);
        max_sum = max(current_sum,max_sum);
    }
    cout << max_sum << '\n';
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
