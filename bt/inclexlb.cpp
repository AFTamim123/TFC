#define INF 1e18
ll n, k, res = 0;
cin >> n >> k;ll a[k];
for (ll &x : a) cin >> x;
sort(a, a + k);
for (int mask = 1; mask < (1 << k); ++mask) {
    ll prod = 1, bits = 0;
    for (int j = 0; j < k; ++j) {
        if (mask >> j & 1) {
            if (prod > n / a[j]) { prod = INF; break; }
            prod *= a[j];
            ++bits;
        }
    }
    if (prod == INF) continue;
    res += (bits & 1 ? 1 : -1) * (n / prod);
}
cout << res << '\n';