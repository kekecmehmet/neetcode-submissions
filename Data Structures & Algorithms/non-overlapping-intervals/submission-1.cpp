class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        if(intervals.size() <= 1) return 0;

        int chk = intervals[0][1];
        int ans = 0;

        for(int i = 1; i < intervals.size(); i++){
            if(intervals[i][0] < chk){
                ans++;
                chk = min(chk, intervals[i][1]);
            }
            else{
                chk = intervals[i][1];
            }
        }

        return ans;
    }
};