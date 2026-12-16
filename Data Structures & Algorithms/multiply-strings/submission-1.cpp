class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" or num2 == "0") return "0";

        int m = num1.size();
        int n = num2.size();

        vector<int> res(m+n, 0);

        for(int i=m-1; i>=0; i--){
            for(int j=n-1; j>=0; j--){
                int dig = (num1[i]-'0') * (num2[j]-'0');

                int sum = dig + res[i+j+1];

                res[i+j+1] = sum % 10;
                res[i+j] += sum / 10;
            }
        }

        string ans = "";

        for(int i=0; i<res.size(); i++){
            if(ans.empty() and res[i] == 0) continue;

            ans.push_back(res[i] + '0');
        }

        return ans;
    }
};