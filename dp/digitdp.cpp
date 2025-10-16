// Numbers divisible by m and has a digit sum also divisible by m

string l,r,s;
int sz,mod,cur = 1;;
const int N = 55,MOD=1e9+7;
ll dp[N][2][N][N][N],vis[N][2][N][N][N];

int marodp(int idx, int isSmall, int rem, int rem1, int m) {

    if(idx<0) return rem==0 && rem1==0;
    int digit = s[idx]-'0';
    int lim = digit;
    if(!isSmall) lim = 9;
    ll &ans = dp[idx][isSmall][rem][rem1][m];
    if(ans!=-1 && (isSmall==0 || vis[idx][isSmall][rem][rem1][m]==cur)) return ans;
    vis[idx][isSmall][rem][rem1][m]=cur;
    ans = 0;
    for (int i = 0; i <= lim; i++)
    {
        ans = (ans + marodp(idx-1, isSmall&&(i==digit), (rem*10+i)%mod, (rem1+i)%mod, m));
        if(ans>=MOD) ans-=MOD;
    }
    return ans;
}
int koto(string &d,int m){
	s=d;
	reverse(all(s));
	int ans=marodp(s.size()-1,1,0,0,m); 
    cur++;
	return ans;
}
int thikase(string s) {
    int ans = 0,sum=0;
    for (int i = 0; i < s.size(); i++)
    {
        ans=ans*10+(s[i]-'0');
        sum+=(s[i]-'0');
        ans %=mod; sum%=mod;
    }
    return ans==0 && sum==0;
    
}
void solve(int t) { 
    cin>>l>>r>>mod;
    ll ans = koto(r,mod);
    ans = (ans-koto(l,mod)+MOD)%MOD;
    cout<<ans+thikase(l)<<'\n';
}
int32_t main() {
    memset(dp, -1, sizeof dp);
    int t=1;cin>>t;
    for (int i = 1; i<=t; i++) solve(i);
}