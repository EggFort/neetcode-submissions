class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        const int n = static_cast<int>(nums.size()); 
        std::vector<int> ans(n);
        int temp = 1;
        int temp2 = 1;
        for(int i = 0;i<nums.size();++i)
        {
            ans[i] = temp;
            temp *= nums[i];
        }
        for(int i = nums.size()-1;i>=0;--i)
        {
           ans[i]*=temp2;
           temp2 *= nums[i];
        }
        return ans;
    }
};
