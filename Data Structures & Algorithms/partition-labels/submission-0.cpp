class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        vector<int> last(26);
        int n = s.size();

        for(int i = 0; i < n; i++){
            last[s[i]-97] = i;
        }

        int start = 0, end = 0;

        for(int i = 0; i < n; i++){
            end = max(end, last[s[i]-97]);
            if(i == end){
                ans.push_back(end-start+1);
                start = i+1;
            }
        }

        return ans;
    }
};