class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> count;
        int n=hand.size();

        if(n%groupSize != 0) return false;

        for(int i=0; i<n; i++){
            count[hand[i]]++;
        }

        while(!count.empty()){
            int key=count.begin()->first;
            for(int i=0; i<groupSize; i++){
                if(count[key+i] == 0) return false;
                count[key+i]--;
                if(count[key+i] == 0) count.erase(key+i);
            }
        }
        return true;        
    }
};
