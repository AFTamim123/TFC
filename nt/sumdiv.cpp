// com->O(√n * log n)
long long SumOfDivisor(long long n) {
    long long ans = 1;
    for (long long i = 0; prime[i] * prime[i] <= n; i++) {
        long long sum = 0, p = 1;
        while (n % prime[i] == 0) {
            n /= prime[i];
            p *= prime[i];
            sum += p;
        }
        ans *= (sum + 1);
    }
    if (n > 1) ans *= (n + 1);
    return ans;
}
