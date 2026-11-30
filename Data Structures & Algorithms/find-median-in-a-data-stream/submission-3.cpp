class MedianFinder {
   public:
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    MedianFinder() {}

    void addNum(int num) {
        if (maxHeap.empty()) {
            maxHeap.push(num);
        } else if (maxHeap.top() >= num) {
            maxHeap.push(num);
        } else {
            minHeap.push(num);
        }
        if (maxHeap.size() > minHeap.size() + 1) {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        } else if (maxHeap.size() < minHeap.size()) {
            int top = minHeap.top();
            minHeap.pop();
            maxHeap.push(top);
        }
    }

    double findMedian() {
        if (maxHeap.size() == minHeap.size()) {
            double x = maxHeap.top();
            double y = minHeap.top();
            double mean = (x + y) / 2;
            return mean;
        }
        return maxHeap.top();
    }
};
