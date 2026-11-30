class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> out;
        sort(intervals.begin(), intervals.end());
        out.push_back(intervals[0]);
        int last_end = intervals[0][1];

        for (vector<int>& interval : intervals) {
            int start = interval[0];
            int end = interval[1];
            if (start > last_end) {
                out.push_back({start, end});
                last_end = end;
            } else {
                last_end = max(last_end, end);
                out.back()[1] = last_end;
            }
        }
        return out;


    }
};
