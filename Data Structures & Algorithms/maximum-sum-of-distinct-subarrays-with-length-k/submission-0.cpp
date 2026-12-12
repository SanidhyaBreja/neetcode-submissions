
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_set<int> st;

        long long currsum = 0, maxsum = 0;
        int l = 0;

        for(int r = 0; r < nums.size(); r++)
        {
            while(st.find(nums[r]) != st.end() || st.size() == k)
            {
                st.erase(nums[l]);
                currsum -= nums[l];
                l++;
            }

            currsum += nums[r];
            st.insert(nums[r]);

            if(st.size() == k)
            {
                maxsum = max(maxsum, currsum);
            }
        }

        return maxsum;
    }
};
