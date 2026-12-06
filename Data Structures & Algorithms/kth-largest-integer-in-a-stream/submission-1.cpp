class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int f;

    KthLargest(int k, vector<int>& nums) {
        f = k;

        for(int i = 0; i < nums.size(); i++){
            pq.push(nums[i]);

            if(pq.size() > f)
                pq.pop();
        }
    }

    int add(int val) {
        pq.push(val);

        if(pq.size() > f)
            pq.pop();

        return pq.top();
    }
};