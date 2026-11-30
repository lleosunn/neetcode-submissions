class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> out;
        int new_start = newInterval[0];
        int new_end = newInterval[1];

        // intervals before newInterval
        int i = 0;
        while (i < intervals.size() && intervals[i][1] < new_start) {
            out.push_back(intervals[i]);
            i += 1;
        }

        // merge intervals
        while (i < intervals.size() && intervals[i][0] <= new_end) {
            new_start = min(new_start, intervals[i][0]);
            new_end = max(new_end, intervals[i][1]);
            i += 1;
        }
        out.push_back({new_start, new_end});

        // add remaining intervals
        while (i < intervals.size()) {
            out.push_back(intervals[i]);
            i += 1;
        }

        return out;
    }
};
