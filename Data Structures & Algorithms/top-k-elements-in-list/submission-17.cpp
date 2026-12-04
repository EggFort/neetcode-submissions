class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> seen;
        seen.reserve(nums.size());
        std::vector<int> top;
        top.reserve(k);
        int max_freq = 0;
        for(int num:nums)
        {
            max_freq = std::max(max_freq,++seen[num]);
        }
        std::vector<std::vector<int>> buckets(max_freq+1);
        for(const auto&[num,freq]:seen)
        {
            buckets[freq].push_back(num);
        }
        for(int freq = max_freq;freq>=1;--freq)
        {
            for(int num:buckets[freq])
            {
                top.push_back(num);
                if(top.size()==static_cast<int>(k))
                    return top;
            }
        }
        return top;
    }
};
