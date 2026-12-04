class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const
vector<int>& b) {
return a[0] < b[0];
});
vector<vector<int>> res;
for (const auto& in : intervals) {
if (res.empty() || res.back()[1] < in[0]) {
res.push_back(in); // No overlap
} else {
res.back()[1] = max(res.back()[1], in[1]); // Merge overlap
}
}
return res;
    }
};
