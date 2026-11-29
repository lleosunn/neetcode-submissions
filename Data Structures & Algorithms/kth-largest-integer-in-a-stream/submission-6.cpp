class KthLargest {
public:
    priority_queue<int, vector<int>, std::greater<int>> min_heap;
    int kk;
    int cur_size = 0;

    KthLargest(int k, vector<int>& nums) {
        kk = k;
        for (int n : nums) {
            min_heap.push(n);
            cur_size += 1;
        }
        while (cur_size > kk) {
            min_heap.pop();
            cur_size -= 1;
        }
    }
    
    int add(int val) {
        min_heap.push(val);
        cur_size += 1;
        if (cur_size > kk) {
            min_heap.pop();
            cur_size -= 1;
        }
        return min_heap.top();
    }   
};
