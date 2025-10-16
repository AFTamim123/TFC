// ternary seach on integer
// for minimum
while (hi - lo > 4)
{
    int m1 = (hi + lo) >> 1LL;
    int m2 = (hi + lo) / 2 + 1;
    int a1 = koro(v, m1);
    int a2 = koro(v, m2);
    if (a1 > a2) lo = m1;
    else hi = m2;
    // for max
    if (a1 > a2) hi = m1;
    else lo = m2;
}
loop through lo - 10 to hi + 10;
// ternary seach on double
double l = ... , r = ... , EPS = 1e-7;
while (r - l > EPS)
{
    double m1 = l + (r - l) / 3,
           m2 = r - (r - l) / 3;
    if (f(m1) < f(m2))
        l = m1;
    else
        r = m2;
}
f(r) - maximum of function
