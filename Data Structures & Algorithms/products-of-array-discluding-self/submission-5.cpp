class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        const int n = static_cast<int>(nums.size()); 
        std::vector<int> ans(n);
        int temp = 1;
        int temp2 = 1;
        for(int i = 0;i<nums.size();++i)
        {
            if(i==0)
                {
                    ans[i] = 1;
                    continue;
                }
            temp *= nums[i-1];
            ans[i] = temp;
        }
        for(int i = nums.size()-1;i>=0;--i)
        {
            if(i==nums.size()-1)
            {
                continue;
            }
            temp2 *= nums[i+1];
            ans[i] *= temp2;
        }
        return ans;
    }
};
