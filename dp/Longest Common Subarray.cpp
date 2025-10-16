int FindMaxLength(int A[], int B[], int n, int m){
  vector<int> dp(m+1,0);
  int maxm=0;
  for(int i=n-1;i>=0;i--){
    int prev=0;
    for(int j=m-1;j>=0;j--){
      int temp=dp[j];
      if(A[i]==B[j]){
        dp[j]=prev+1;
        maxm=max(maxm,dp[j]);
      }else dp[j]=0;
      prev=temp;
    }
  }
  return maxm;
}
int main(){
  int A[]={1,2,8,2,1}, B[]={8,2,1,4,7};
  int n=sizeof(A)/sizeof(A[0]), m=sizeof(B)/sizeof(B[0]);
  cout<<FindMaxLength(A,B,n,m)<<endl;
  return 0;
}