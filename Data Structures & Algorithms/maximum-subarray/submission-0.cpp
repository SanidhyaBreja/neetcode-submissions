class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr_sum=0,max_sub=nums[0];
        for(int num:nums)
        {
            if(curr_sum<0)
            {
                curr_sum=0;
            }
            curr_sum+=num;
            max_sub=max(max_sub,curr_sum);
        }
        return max_sub;


    }
};
