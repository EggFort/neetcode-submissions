class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        for(size_t t = 0;t<nums.size();++t)
        {
            size_t cul = 1;
            for(size_t k = t+1;k<nums.size();++k)
            {
                if(nums[t]==nums[k])
                    ++cul;
                if(cul==2)
                    return true;
            }
        }
        return false;
    }
};