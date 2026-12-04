class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::vector<int> result;
        result.reserve(2);
        for(int i = 0;i<nums.size();++i)
        {
            for(int k = i+1;k<nums.size();++k)
            {
                if(nums[i]+nums[k]==target)
                {
                    result.emplace_back(i);
                    result.emplace_back(k);
                    return result;
                }
            }
        }
    }
};
