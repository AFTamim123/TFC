string s, t;
cin >> s >> t;
int n = s.size(), m = t.size();
vector<vi> dp(n + 1, vi(m + 1, -1)), choice(n + 1, vi(m + 1, -1));
dp[0][0] = 0;
if (s[0] == t[0])
{
    choice[0][0] = 0;
    dp[0][0]++;
}

for (int i = 1; i <= n; i++)
{
    for (int j = 1; j <= m; j++)
    {
        int &ans = dp[i][j];
        if (i - 1 >= 0 && j - 1 >= 0 && (s[i - 1] == t[j - 1]))
        {
            ans = max(ans, dp[i - 1][j - 1] + 1);
            choice[i][j] = 0;
        }
        else
        {
            if (dp[i - 1][j] >= dp[i][j - 1])
            {
                ans = max(ans, dp[i - 1][j]);
                choice[i][j] = 1;
            }
            else
            {
                ans = max(ans, dp[i][j - 1]);
                choice[i][j] = 2;
            }
        }
    }
}
string res = "";
int i = n, j = m;
while (i >= 1 && j >= 1)
{
    if (choice[i][j] == 0)
    {
        res += s[i - 1];
        i--, j--;
    }
    else if (choice[i][j] == 1)  i--;
    else  j--;
}
reverse(all(res));
cout << res << endl;
