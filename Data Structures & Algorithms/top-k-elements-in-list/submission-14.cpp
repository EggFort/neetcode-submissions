class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
         std::unordered_map<int,int> seen;
         seen.reserve(nums.size());
         std::vector<std::vector<int>> buckets(nums.size()+1);
         std::vector<int> top;
         top.reserve(k);
         for(size_t i = 0;i<nums.size();++i)
         {
            ++seen[nums[i]];
         }
        for(const auto&[num,freq]:seen)
        {
            buckets[freq].push_back(num);
        }
        for(int freq = static_cast<int>(nums.size());freq>=1;--freq)
        {
            for(int num:buckets[freq])
            {
                top.push_back(num);
                if(top.size()==k)
                    return top;
            }
        }
        return top;
    }
};
