ll isOn(ll x, ll i) {return x & (1LL << i);}
ll flip(ll x, ll i) {return x ^ (1LL << i)};
ll doOff(ll x, ll i) {
    if (isOn(x, i)) return flip(x, i);
    return x;
}
void akam() {
    ll n, i, j, c = 0, x, y, k, ans = 0, sum = 0;
    cin >> n;
    ll a[n], prf[n + 1];
    for (i = 0; i < n; i++) cin >> a[i];
    prf[0] = 0;
    for (i = 1; i <= n; i++) {
        prf[i] = (prf[i - 1] ^ a[i - 1]);
    }
    prf[0] = 0;
    for (i = 0; i < 32; i++) {
        ll on = 0, off = 0;
        for (j = 0; j <= n; j++) {
            if (isOn(prf[j], i)) on++;
            else off++;
        }
        sum += (on * off * (1 << i));
    }
    cout << sum << endl;
}
