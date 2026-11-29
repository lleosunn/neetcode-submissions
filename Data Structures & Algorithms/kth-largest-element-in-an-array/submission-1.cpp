// maintain minheap of size k
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, std::greater<int>> minheap;

        for (int n : nums) {
            minheap.push(n);
            if (minheap.size() > k) minheap.pop();
        }
        return minheap.top();
    }
};
