vl Graph;
long long capacity[1000][1000], n, m;
void init(int N){Graph = v1(N+1);}
long long bfs(long long s,long long t,vector<long long>& parent){
  fill(parent.begin(),parent.end(),-1);
  parent[s]=-2;
  queue<pair<long long,long long>> q;
  q.push({s,INT_MAX});
  while(!q.empty()){
    long long u=q.front().first, flow=q.front().second;
    q.pop();
    for(long long v:Graph[u]){
      if(parent[v]==-1 && capacity[u][v]){
        parent[v]=u;
        long long new_flow=min(flow,capacity[u][v]);
        cout<<v<<" ";
        if(v==t) return new_flow;
        q.push({v,new_flow});
      }
    }
  }
  return 0;
}
long long max_flow(long long s,long long t){
  vector<long long> parent(n+1);
  long long flow=0, new_flow;
  while((new_flow=bfs(s,t,parent))){
    cout<<endl<<new_flow<<endl;
    flow+=new_flow;
    for(long long u=t; u!=s; u=parent[u]){
      long long prev=parent[u];
      capacity[prev][u]-=new_flow;
      capacity[u][prev]+=new_flow;
    }
  }
  return flow;
}
