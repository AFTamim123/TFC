//g1.cpp

#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 4e5 + 3;

ll phi[MAXN];
ll G[MAXN];

void compute_totient() {
    for (int i = 0; i < MAXN; i++) phi[i] = i;
    for (int i = 2; i < MAXN; i++) {
        if (phi[i] == i) {
            for (int j = i; j < MAXN; j += i)
                phi[j] -= phi[j] / i;
        }
    }
}

void compute_G() {
    for (int i = 1; i < MAXN; i++) {
        for (int j = 2*i; j < MAXN; j += i) {
            G[j] += i * phi[j / i];
        }
    }
    for (int i = 2; i < MAXN; i++) {
        G[i] += G[i - 1];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    compute_totient();
    compute_G();

    int t; cin>>t;
    while (t--) {
		int n;
		cin>>n;
        cout << G[n] << '\n';
    }

    return 0;
}
