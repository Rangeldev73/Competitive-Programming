// prefix sums
map<ll,int> cnt;
cnt[0] = 1;
ll soma = 0, resp = 0;
for (int i = 0; i < n; i++) {
    soma += a[i];
    resp += cnt[soma - x];
    cnt[soma]++;
}
