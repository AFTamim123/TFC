int ans = LONG_LONG_MIN,sum=0;
    for (int i = 0; i < n; i++) {
        sum= max(v[i], sum+v[i]);
        ans = max(ans, sum);
    }
    ans = max(ans, sum);