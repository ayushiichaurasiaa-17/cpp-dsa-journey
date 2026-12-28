class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
         const int INF = 1e9;
        vector<int> dist(n, INF);
        dist[src] = 0;

        // k stops = at most k + 1 edges
        for (int i = 0; i <= k; i++) {
            vector<int> temp = dist;
            for (const auto& f : flights) {
                int u = f[0], v = f[1], price = f[2];
                if (dist[u] != INF && dist[u] + price < temp[v]) {
                    temp[v] = dist[u] + price;
                }
            }
            dist = temp;
        }

        return dist[dst] == INF ? -1 : dist[dst];
    }
};