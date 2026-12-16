class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int add=1;
        for(int i=digits.size()-1; i>=0; i--){
            if(add==1) digits[i]++, add=0;
            if(digits[i]>=10){
                digits[i]%=10;
                add=1;
            }
        }
        if(add==1){
            vector<int> v;
            v.push_back(1);
            for(int i=0; i<digits.size(); i++) v.push_back(digits[i]);
            return v;
        }
        return digits;
    }
};
