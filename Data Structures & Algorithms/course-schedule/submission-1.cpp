class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> color(numCourses, 0);

        for(int i = 0; i < prerequisites.size(); i++){
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];
            adj[b].push_back(a);
        }

        for(int i = 0; i < numCourses; i++){
            if(color[i] == 0){
                if(!DFS(i, adj, color))
                    return false;
            }
        }

        return true;
    }

    bool DFS(int u, vector<vector<int>>& adj, vector<int>& color){
        if(color[u]==1) return false;
        if(color[u]==2) return true;

        color[u]=1;
        for(int v : adj[u]){
            if(!DFS(v, adj, color))
                return false;
        }

        color[u]=2;

        return true;
    }
};