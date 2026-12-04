class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> seen;
        seen.reserve(nums.size());
        std::vector<int> top;
        top.reserve(k);
        for(size_t i = 0;i<nums.size();++i)
        {
            ++seen[nums[i]];
        }
        std::vector<std::pair<int,int>> items(seen.begin(),seen.end());
        std::nth_element(items.begin(),items.begin()+k,items.end(),[](const auto&a,const auto&b)
        {
            return a.second>b.second;
        });
        for(int i = 0;i<k;++i)
        {
            top.push_back(items[i].first);
        }
       return top;
        
    }
};
