int ncr(int n, int r) {
    if (r < 0 || r > n) return 0;
    int ans = fact[n];
    int d = 1LL * power(fact[r], mod - 2) * power(fact[n - r], mod - 2) % mod;
    return 1LL * ans * d % mod;
}