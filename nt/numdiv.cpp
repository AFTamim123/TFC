// com->O(√n * log n)
long long NumberOfDivisor(long long n) {
    long long ans = 1;
    for (long long i = 0; prime[i] * prime[i] <= n; i++) {
        long long counter = 0;
        while (n % prime[i] == 0) {
            n /= prime[i];
            counter++;
        }
        ans *= (counter + 1);
    }
    if (n > 1) ans *= 2;
    return ans;
}
