vector<long long> Node[100005], cost[100005];
long long n, m, i, j, cc = 0, k;
long long dis[100005], parent[100005];
long long inf = 1e10;

void bellmenford(long long s, long long f) {
    // Initialization
    for (i = 1; i <= n; i++) {
        if (i == s) dis[i] = 0;
        else dis[i] = inf;
        parent[i] = -1;
    }
    // Relax edges (n - 1) times
    for (i = 1; i < n; i++) {
        bool done = true;
        for (j = 1; j <= n; j++) {
            for (k = 0; k < Node[j].size(); k++) {
                long long u = j;
                long long v = Node[j][k];
                long long uv = cost[j][k];

                if (dis[u] + uv < dis[v]) {
                    dis[v] = dis[u] + uv;
                    parent[v] = u;
                    done = false;
                }
            }
        }
        if (done) break; // Early stopping if no update
    }
    // Detect negative cycle
    for (i = 1; i <= n; i++) {
        for (j = 0; j < Node[i].size(); j++) {
            long long u = i;
            long long v = Node[i][j];
            long long uv = cost[i][j];

            if (dis[u] + uv < dis[v]) {
                cout << "Found Negative Cycle" << endl;
                return;
            }
        }
    }
    // Print distances
    for (i = 1; i <= n; i++) {
        cout << "NODE: " << i << " distance: " << dis[i] << endl;
    }
}
