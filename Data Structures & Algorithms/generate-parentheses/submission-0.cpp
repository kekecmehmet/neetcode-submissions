class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        for(int i = 0; i < (1 << (2*n)); i++){
            string temp;
            int balance = 0;
            bool valid = true;
            for(int j = 0; j < 2*n; j++){
                if(i & (1 << j)){
                    temp.push_back(')');
                    balance--;
                }
                else{
                    temp.push_back('(');
                    balance++;
                }

                if(balance < 0){
                    valid = false;
                    break;
                }
            }

            if(valid && balance == 0)
                ans.push_back(temp);
        }

        return ans;
    }
};