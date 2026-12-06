class KthLargest {
public:
    priority_queue<int> pq;
    int f;
    KthLargest(int k, vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            pq.push(nums[i]);
        }
        f = k;        
    }
    
    int add(int val) {
        priority_queue<int, vector<int>, greater<int>> pq2;
        pq.push(val);
        int find = f-1;
        
        while(find--){
            pq2.push(pq.top());
            pq.pop();
        }
        int res = pq.top();
        while(pq2.size()){
            pq.push(pq2.top());
            pq2.pop();
        }
        return res;
    }
};
