const int maX = 1e5 + 5;
long long id[maX], nodes, edges;
pair<long long, pair<long long,long long>> p[maX];
void initialize(){
  for(int i=1;i<maX;i++) id[i]=i;
}
long long root(long long x){
  while(x!=id[x]){
    id[x]=id[id[x]];
    x=id[x];
  }
  return x;
}
void union1(long long x,long long y){
  long long p=root(x), q=root(y);
  id[p]=q;
}
long long kruskal(pair<long long,pair<long long,long long>> p[]){
  long long x,y,cost,minimumCost=0;
  for(long long i=0;i<edges;i++){
    x=p[i].second.first;
    y=p[i].second.second;
    cost=p[i].first;
    if(root(x)!=root(y)){
      minimumCost+=cost;
      union1(x,y);
    }
  }
  return minimumCost;
}
