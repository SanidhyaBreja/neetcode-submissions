class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0,res=0,r=heights.size()-1;
        while(l<r)
        {
            int sum= min(heights[l],heights[r])*(r-l);
            res=max(sum,res);
            if(heights[l]<heights[r])
            l++;
            else 
            r--;
        }

        return res;
    }
};
