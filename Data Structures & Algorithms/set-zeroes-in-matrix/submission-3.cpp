class Solution {
public:
    void make_zero(vector<vector<int>>& matrix, int r, int c)
    {
        int m=matrix.size();
        int n=matrix[0].size();
        for(int i=0; i<n; i++) matrix[r][i] = 0;
        for(int i=0; i<m; i++) matrix[i][c] = 0;
    }
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        set<int> r, c;
        vector<pair<int, int>> solve;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][j] == 0 && (r.find(i) == r.end() || c.find(j) == c.end())){
                    c.insert(j);
                    r.insert(i);
                    solve.push_back({i, j});
                }
            }
        }
        for(int i=0; i<solve.size(); i++){
            make_zero(matrix, solve[i].first, solve[i].second);
        }
    }
};
