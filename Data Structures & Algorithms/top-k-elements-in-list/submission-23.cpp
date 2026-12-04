class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        static const int size = 2001;
        static const int dif = 1000;
        std::array<int,size> numbs{};
        std::vector<int> tops;
        tops.reserve(k);
        for(int num:nums)
        {
            ++numbs[num+1000];
        }
        std::vector<std::pair<int, int>> items;
        items.reserve(std::min<size_t>(nums.size(), size));
        for (int i = 0; i < 2001; ++i) {
            if (numbs[i] > 0) {
                items.emplace_back(i - 1000, numbs[i]);
            }
        }
        std::nth_element(items.begin(),items.begin()+k,items.end(),[](const auto& a,const auto& b)
        {
            return a.second>b.second;
        });
        for(int i = 0;i<k;++i)
        {
            tops.push_back(items[i].first);
        }
        return tops;
    }
};
