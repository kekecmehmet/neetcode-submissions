class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> color(numCourses, 0);
        vector<int> ans;

        for(int i = 0; i < prerequisites.size(); i++){
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];
            adj[b].push_back(a);
        }

        for(int i = 0; i < numCourses; i++){
            if(color[i] == 0){
                if(!DFS(i, adj, color, ans))
                    return {};
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

    bool DFS(int u, vector<vector<int>>& adj, vector<int>& color, vector<int>& ans){
        if(color[u]==1) return false;
        if(color[u]==2){
            if(find(ans.begin(), ans.end(), u)==ans.end()) ans.push_back(u);
            return true;
        }

        color[u]=1;
        for(int v : adj[u]){
            if(!DFS(v, adj, color, ans))
                return false;
        }

        color[u]=2;

        if(find(ans.begin(), ans.end(), u)==ans.end()) ans.push_back(u);
        return true;
    }
};