long long n,i,j,k,adj[100][100],path[100][100];
void floyd_warshall(){
  for(k=1;k<=n;k++)
    for(i=1;i<=n;i++)
      for(j=1;j<=n;j++)
        if(adj[i][k]+adj[k][j]<adj[i][j]){
          adj[i][j]=adj[i][k]+adj[k][j];
          path[i][j]=path[i][k];
        }
}
