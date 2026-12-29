class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<vector<pair<int,int>>> adj(n+1);
        vector<int> dist(n+1, INT_MAX);

        for(auto& edge : times){
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];

            adj[u].push_back({v, w});
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        dist[k] = 0;
        pq.push({0, k});

        while(!pq.empty()){
            auto [d, u] = pq.top();
            pq.pop();

            if(dist[u]>d) continue;

            for(auto [v, w] : adj[u]){
                if(dist[v] > dist[u]+w){
                    dist[v] = dist[u]+w;
                    pq.push({dist[v], v});
                }
            }
        }

        int ans = 0;

        for(int i = 1; i <= n; i++){
            if(dist[i] == INT_MAX)
                return -1;

            ans = max(ans, dist[i]);
        }

        return ans;
    }
};