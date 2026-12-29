class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // Nodes are 1-indexed (1 to n)
        vector<vector<pair<int, int>>> adj(n + 1);
        for (const auto& t : times) {
            adj[t[0]].push_back({t[1], t[2]}); // {destination, weight}
        }

        const int INF = 1e9;
        vector<int> dist(n + 1, INF);
        dist[k] = 0;

        // Min-heap storing {time, node}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            // Skip outdated entries in the priority queue
            if (d > dist[u]) continue;

            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        int maxTime = 0;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INF) return -1; // Node is unreachable
            maxTime = max(maxTime, dist[i]);
        }

        return maxTime;
    }
};