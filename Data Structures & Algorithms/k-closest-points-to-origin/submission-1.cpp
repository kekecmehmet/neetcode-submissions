class Solution {
public:
    static bool comp(const vector<int>& p1, const vector<int>& p2){
        int dist1 = p1[0]*p1[0] + p1[1]*p1[1];
        int dist2 = p2[0]*p2[0] + p2[1]*p2[1];
        return dist1 < dist2;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(), points.end(), comp);
        return vector<vector<int>>(points.begin(), points.begin() + k);
    }
};
