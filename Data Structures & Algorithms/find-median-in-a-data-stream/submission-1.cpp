class MedianFinder {
public:
    priority_queue<int> pq;
    priority_queue<int, vector<int>, greater<int>> backup;

    MedianFinder() {
    }

    void addNum(int num) {
        pq.push(num);

        backup.push(pq.top());
        pq.pop();

        if(pq.size() < backup.size()){
            pq.push(backup.top());
            backup.pop();
        }
    }

    double findMedian() {
        if(pq.size() == backup.size()){
            return ((double)pq.top() + backup.top()) / 2.0;
        }

        return pq.top();
    }
};