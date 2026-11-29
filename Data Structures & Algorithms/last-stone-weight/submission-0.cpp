class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> max_heap;

        for (int s : stones) {
            max_heap.push(s);
        }

        while (max_heap.size() > 1) {
            int x = max_heap.top();
            max_heap.pop();
            int y = max_heap.top();
            max_heap.pop();

            if (x == y) {
                continue;
            } else {
                max_heap.push(x-y);
            }
        }
        
        if (max_heap.empty()) return 0;
        else return max_heap.top();
    }
};
