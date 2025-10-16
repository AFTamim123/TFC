//the number does not contain any leading zero.sum of digits is multiple of sum of distinct digits.
const int MOD = 1e9+7;
string l,r,s;int sz,mod;
int dp[22][2][180][1024];
int marodp(int idx, int isSmall, int sum, int mask) {
    if(idx==s.size()) {
        int und = 0;
        for (int i = 1; i <= 9; i++)
            if(mask&(1LL<<i)) und+=i;
        return und>0 && sum%und==0;
    }
    int &ans = dp[idx][isSmall][sum][mask];
    if(ans!=-1 && isSmall) return ans;
    ans = 0;
    int digit = s[idx]-'0';
    int lim = digit;
    if(isSmall) lim = 9;
    for (int i = 0; i <= lim; i++)
        ans += marodp(idx+1, isSmall||(i<digit), sum+i, mask|(1LL<<i));
    return ans;
}
int thikase(string s) {
    int ans = 0,sum=0,und=0;
    set<char> st;
    for (int i = 0; i < s.size(); i++){
        st.insert(s[i]);
        sum+=s[i]-'0';
    }
    for(auto &it: st) und+=it-'0';
    return sum%und==0;
}

int koto(string d) {
    s=d;
    while (s.size()!=20)
        s = "0"+s;
    return  marodp(0,0,0,0);
}
void solve(int t) { 
    cin>>l>>r;
    int ans = koto(r);
    ans -= koto(l);
    cout<<ans+thikase(l)<<endl;
}
int32_t main() {
    memset(dp,-1,sizeof dp);
    int t=1;
    cin>>t;
    for (int i = 1; i<=t; i++) solve(i);
    return 0;
}