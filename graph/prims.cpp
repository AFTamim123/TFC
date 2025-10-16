const int maX = 1e5 + 5;
long long nodes, edges;
bool visit[maX];
vector<pair<long long, long long>> adj[maX];
long long prim(long long x) {
    long long minimumCost = 0;
    priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>> Q;
    Q.push({0, x});
    while (!Q.empty()) {
        pair<long long, long long> p = Q.top();
        Q.pop();
        x = p.second;
        if (visit[x]) continue;
        visit[x] = true;
        minimumCost += p.first;
        for (size_t i = 0; i < adj[x].size(); i++) {
            long long y = adj[x][i].second;
            if (!visit[y]) Q.push(adj[x][i]);
        }
    }
    return minimumCost;
}
