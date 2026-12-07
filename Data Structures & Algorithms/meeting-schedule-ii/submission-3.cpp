/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int> sta, end;

        for(int i = 0; i < intervals.size(); i++){
            sta.push_back(intervals[i].start);
            end.push_back(intervals[i].end);
        }

        sort(sta.begin(), sta.end());
        sort(end.begin(), end.end());

        int s = 0, e = 0, mx = 0;
        int cnt = 0;

        while(s < sta.size()){
            if(sta[s] < end[e]){
                s++;
                cnt++;
            }
            else{
                e++;
                cnt--;
            }

            mx = max(mx, cnt);
        }

        return mx;
    }
};