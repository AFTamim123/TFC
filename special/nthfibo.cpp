ll fib(ll n) {
    if (n == 1) return 0;
    if (n == 2) return 1;

    ll b = n - 2;
    ll x, y, z, w;
    ll f[2][2] = {{1, 1}, {1, 0}};
    ll r[2][2] = {{1, 0}, {0, 1}};

    if (b < 0) {
        return 0;
    }

    while (b > 0) {
        if (b & 1) {
            x = ((r[0][0] * f[0][0]) % MAX + (r[0][1] * f[1][0]) % MAX) % MAX;
            y = ((r[0][0] * f[0][1]) % MAX + (r[0][1] * f[1][1]) % MAX) % MAX;
            w = ((r[1][0] * f[0][0]) % MAX + (r[1][1] * f[1][0]) % MAX) % MAX;
            z = ((r[1][0] * f[0][1]) % MAX + (r[1][1] * f[1][1]) % MAX) % MAX;
            
            r[0][0] = x;
            r[0][1] = y;
            r[1][0] = w;
            r[1][1] = z;
        }

        x = ((f[0][0] * f[0][0]) % MAX + (f[0][1] * f[1][0]) % MAX) % MAX;
        y = ((f[0][0] * f[0][1]) % MAX + (f[0][1] * f[1][1]) % MAX) % MAX;
        w = ((f[1][0] * f[0][0]) % MAX + (f[1][1] * f[1][0]) % MAX) % MAX;
        z = ((f[1][0] * f[0][1]) % MAX + (f[1][1] * f[1][1]) % MAX) % MAX;

        f[0][0] = x;
        f[0][1] = y;
        f[1][0] = w;
        f[1][1] = z;

        b >>= 1; // Equivalent to b = b / 2
    }

    return r[0][0];
}
