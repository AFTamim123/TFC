long long modInverse(long long a, long long m) {
    long long x, y;
    long long g = extendedGCD(a, m, x, y);
    return (g != 1) ? -1 : (x % m + m) % m;
}