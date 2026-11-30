class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> out;
        sort(intervals.begin(), intervals.end());
        out.push_back(intervals[0]);

        for (vector<int>& interval : intervals) {
            int start = interval[0];
            int end = interval[1];
            int last_end = out.back()[1];
            if (start > last_end) {
                out.push_back({start, end});
            } else {
                out.back()[1] = max(last_end, end);
            }
        }
        return out;


    }
};
