vector<long long> dis;
vector<int> parent;
vector<vector<pair<int,int>>> adjlist;
void Dijkstra(int n,int source=0){
  dis.assign(n,LLONG_MAX);
  parent.assign(n,-1);
  dis[source]=0;
  priority_queue<pair<long long,int>> pq;
  pq.push({0,source});
  bitset<100007> processed;
  while(!pq.empty()){
    int u=pq.top().second; pq.pop();
    if(processed[u]) continue;
    processed[u]=1;
    for(auto &e:adjlist[u]){
      int v=e.first; long long w=e.second;
      if(dis[u]+w<dis[v]){
        dis[v]=dis[u]+w;
        parent[v]=u;
        pq.push({-dis[v],v});
      }
    }
  }
}
