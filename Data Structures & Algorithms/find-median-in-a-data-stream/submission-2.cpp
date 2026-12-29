class MedianFinder {
public:
    priority_queue<int, vector<int>, greater<>> minH;   // min heap: top() 
    priority_queue<int, vector<int>> maxH;              // max heap: top() 

    MedianFinder() {
        minH = decltype(minH)();
        maxH = decltype(maxH)();
    }
    
    void addNum(int num) {
        maxH.push(num);
        while (!minH.empty() and !maxH.empty() and maxH.top() > minH.top()) {
            int a = minH.top();
            int b = maxH.top();
            minH.pop();
            maxH.pop();
            maxH.push(a);
            minH.push(b);
        }

        if (maxH.size() - minH.size() > 1) {
            minH.push(maxH.top()); maxH.pop();
        }
    }
    
    double findMedian() {
        int s = minH.size() + maxH.size();
        if (s%2) {
            return maxH.top();
        } 
        return ((double)(maxH.top() + minH.top())) / 2;
    }
};
