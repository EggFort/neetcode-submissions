class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string,std::vector<std::string>> groups;
        groups.reserve(strs.size());
        for(auto& str:strs)
        {
            std::string key = str;
            std::sort(key.begin(),key.end());
            groups[key].push_back(std::move(str));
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
