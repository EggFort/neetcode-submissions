class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if(strs.size()==0||strs.size()==1)
            return {strs};
        std::unordered_map<std::string,std::vector<std::string>> groups;
        static const size_t size = 26;
        for(auto& str:strs)
        {
            std::array<int,26> seen{};
            std::string key;
            key.reserve(2*size);
            for(size_t i = 0;i<str.size();++i)
            {
                ++seen[str[i]-'a'];
            }
            for(int x : seen)
            {
                key += ',';
                key += std::to_string(x);
            }
            groups[key].push_back(str);
        }
        std::vector<std::vector<std::string>> ans;
        ans.reserve(groups.size());
        for(auto& [key,vec]:groups)
        {
            ans.push_back(std::move(vec));
        }
        return ans;
    }
};
