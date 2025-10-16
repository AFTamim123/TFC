ll inv2;

long long fun(long long start, long long end) {
    return ((((end - start + 1) % mod) * ((start + end) % mod) % mod) * inv2 % mod);
}

void akam() {
    ll n, i, j, c = 0, x, y, k, ans = 0, sum = 0;
    cin >> n;
    inv2 = 500000004;

    ll first_same = 1, last_same;

    while (first_same <= n) {
        j = n / first_same;
        last_same = n / j;
        sum = (sum + j * fun(first_same, last_same)) % mod;
        first_same = last_same + 1;
    }

    cout << sum << endl;
}
