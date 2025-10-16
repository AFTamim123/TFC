ll x, y, k;cin >> x >> y >> k;
// (x^y)^k % mod = x^{y^k % (mod-1)} % mod (Fermat/Euler)
ll exp = mod_pow(y, k, mod - 1);
cout << mod_pow(x, exp, mod) << '\n';