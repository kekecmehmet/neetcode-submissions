class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;

        if(intervals.size() < 2) return intervals;

        sort(intervals.begin(), intervals.end());

        vector<int> newInterval = intervals[0];

        for(int i = 1; i < intervals.size(); i++){

            if(intervals[i][0] <= newInterval[1]){
                newInterval[1] = max(newInterval[1], intervals[i][1]);
            }
            else{
                res.push_back(newInterval);
                newInterval = intervals[i];
            }
        }

        res.push_back(newInterval);

        return res;
    }
};