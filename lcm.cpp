//lcm.cpp
#include <iostream>
#include <cstdio>
#include <queue>
#include <algorithm>
#include <vector>
#define maxn 200010
#define maxm 1000010
#define ll long long
using namespace std;

const int p = 998244353;

ll pow_mod(ll x, ll n) {
    ll s = 1;
    for (; n; n >>= 1, x = x * x % p)
        if (n & 1) s = s * x % p;
    return s;
} 

int n, a[maxn];

int pri[maxm], c1, mu[maxm]; bool isp[maxm]; ll f[maxm];
void init_isp(int n) {
    mu[1] = 1; 
    for (int i = 2; i <= n; ++i) {
        if (!isp[i]) pri[++c1] = i, mu[i] = -1; 
        for (int j = 1; j <= c1 && i * pri[j] <= n; ++j) {
            isp[i * pri[j]] = 1;
            if (i % pri[j] == 0) { mu[i * pri[j]] = 0; continue; }
            mu[i * pri[j]] = -mu[i];
        } 
    }
    for (int i = 1; i <= n; ++i)
        for (int j = i; j <= n; j += i) f[j] = (f[j] + i * mu[i]) % p;
    for (int i = 1; i <= n; ++i) f[i] = f[i] * pow_mod(i, p - 2) % p; 
}

int cnt[maxm];

ll g[maxm];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin >> n; int N; init_isp(N = 1000000); 
    for (int i = 1; i <= n; ++i) cin >> a[i], ++cnt[a[i]];
    for (int i = 1; i <= N; ++i) { 
        for (int j = i; j <= N; j += i) g[i] = (g[i] + 1ll * j * cnt[j]) % p;
        g[i] = g[i] * g[i] % p; 
    } ll ans = 0;
    for (int i = 1; i <= N; ++i) ans = (ans + f[i] * g[i]) % p;
    for (int i = 1; i <= n; ++i) ans = (ans - a[i]) % p;
    ans = ans * pow_mod(2, p - 2) % p; 
    cout << (ans + p) % p << "\n"; 
    return 0;
} 
