class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<char> order;
        vector<int> last_pos(26, -1);
        vector<int> freq(26, 0);

        for(int i = 0; i < tasks.size(); i++){
            freq[tasks[i] - 'A']++;
        }

        int remaining = tasks.size();

        while(remaining > 0){
            int first_i = -1;

            for(int i = 0; i < 26; i++){
                if(freq[i] == 0) continue;

                if(last_pos[i] == -1 or (int)order.size() - last_pos[i] > n){

                    if(first_i == -1 or freq[i] > freq[first_i]){
                        first_i = i;
                    }
                }
            }

            if(first_i == -1){
                order.push_back('i');
            }
            else{
                last_pos[first_i] = order.size();
                order.push_back(first_i + 'A');

                freq[first_i]--;
                remaining--;
            }
        }

        return order.size();
    }
};
