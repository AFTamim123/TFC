//lcm.cpp
#include "bits/stdc++.h"

using namespace std;
using ull = unsigned long long; //using unsigned long long automatically
                                //stores every value modulo

const int mx = 3e6 + 9;

int phi[mx];
ull res[mx];
bitset <mx> mark;

void sieve_phi() { //calculates phi till mx just like Sieve of Eratosthenes
    for (int i = 1; i < mx; i++) phi[i] = i;
    mark[1] = 1;
    for (int i = 2; i < mx; i++) {
        if (mark[i]) continue;
        for (int j = i; j < mx; j += i) {
            mark[j] = 1;
            phi[j] = phi[j] / i * (i - 1);
        }
    }
}

void calc() {
    for (int i = 1; i < mx; i++) {
        for (int j = i; j < mx; j += i) { //just like finding all divisors
            res[j] += (ull(i) * phi[i]); //d * phi[d] for a divisor d in divisor_of[n]
        }

        res[i]++; //+1 in the formula
        res[i] /= 2;
        res[i] *= i; //(n / 2) in the formula. divide first to avoid overflow

        //lcm(n, n) = n. we need to find lcm(1, n) + lcm(2, n) + ... + lcm(n - 1, n)
        //so delete lcm(n, n)
        res[i] -= i;
    }

    //lcm_sum_function is calculated for all possible n
    //now, allPairLcm( int n ) = res[1] + res[2] + .. + res[n];
    //so let's calculate prefix sum
    for (int i = 2; i < mx; i++) res[i] = res[i] + res[i - 1];
}

int main() {
    sieve_phi();
    calc();
    int tc; scanf("%d", &tc);
    int t = 0;
    while (tc--) {
        int n; scanf("%d", &n);
        ull ans = res[n];
        printf("Case %d: %llu\n", ++t, ans);
    }
}