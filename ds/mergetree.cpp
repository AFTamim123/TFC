ll a[30005];
vecl v[4*(30000+1)];
void build(ll node,ll b,ll e){
  if(b==e){v[node].pb(a[e]);return;}
  ll mid=(b+e)/2,l=node*2,r=l+1;
  build(l,b,mid);
  build(r,mid+1,e);
  ll i=0,j=0;
  while(i<(ll)v[l].size()&&j<(ll)v[r].size()){
    if(v[l][i]<=v[r][j]) v[node].pb(v[l][i++]);
    else v[node].pb(v[r][j++]);
  }
  while(j<(ll)v[r].size()) v[node].pb(v[r][j++]);
  while(i<(ll)v[l].size()) v[node].pb(v[l][i++]);
}
ll query(ll node,ll b,ll e,ll i,ll j,ll k){
  if(e<i||b>j) return 0;
  if(b>=i&&e<=j) return (ll)v[node].size()-(upper_bound(v[node].begin(),v[node].end(),k)-v[node].begin());
  ll mid=(b+e)/2;
  return query(node*2,b,mid,i,j,k)+query(node*2+1,mid+1,e,i,j,k);
}
void akam(){
  ll n,k,x,y,j;
  cin>>n;
  for(ll i=1;i<=n;i++) cin>>a[i];
  build(1,1,n);
  cin>>k;
  while(k--){
    cin>>x>>y>>j;
    cout<<query(1,1,n,x,y,j)<<'\n';
  }
}
