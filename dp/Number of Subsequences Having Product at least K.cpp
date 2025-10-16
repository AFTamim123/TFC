const int N=1010,mod=1e9+7,SQ=sqrt(mod)+1;
int a[N],k,dp1[N][SQ],dp2[N][SQ];
int mul_back(int i,int p){
  if(i<=0) return p>=1;
  int &ret=dp1[i][p];
  if(ret!=-1) return ret;
  ret=mul_back(i-1,p)+mul_back(i-1,p/a[i]);
  if(ret>=mod) ret-=mod;
  return ret;
}
int mul_front(int i,int p){
  if(i<=0) return p<=k;
  int &ret=dp2[i][p];
  if(ret!=-1) return ret;
  ret=mul_front(i-1,p);
  if(1LL*a[i]*p<SQ) ret+=mul_front(i-1,p*a[i]);
  else ret+=mul_back(i-1,k/(1LL*p*a[i]));
  if(ret>=mod) ret-=mod;
  return ret;
}
int32_t main(){
  memset(dp1,-1,sizeof(dp1));
  memset(dp2,-1,sizeof(dp2));
  int n;cin>>n>>k;--k;
  for(int i=1;i<=n;i++) cin>>a[i];
  int ans=1;
  for(int i=1;i<=n;i++) ans=(ans+ans)%mod;
  cout<<(ans-mul_front(n,1)+mod)%mod<<'\n';
  return 0;
}
