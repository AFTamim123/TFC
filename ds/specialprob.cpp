// We Need to Find an increasing subsequence of
// b numbers such that their difference is minimized
int a,b; cin>>a>>b;
vi v(a); cinv(v);
vi dp(a,INT_MAX);
for(int k=2;k<=b;k++){
  set<int> s;
  for(int i=a-1;i>=0;i--){
    if(dp[i]==INT_MAX){
      // Not Possible
      continue;
    }
    s.insert(v[i]+dp[i]); // storing last bounds
    auto it=s.upper_bound(v[i]+dp[i]);
    // Guaranteed that we can extend if there exist
    if(it==s.end()) dp[i]=INT_MAX;
    else dp[i]=*it - v[i]; // new difference
  }
}
int ans=*min_element(all(dp));
if(ans==INT_MAX) ans=-1;
cout<<ans<<endl;
