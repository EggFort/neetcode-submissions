class Solution {
public:
    bool isAnagram(string s, string t) {
        std::array<int,26> cul{};
        if(s.size()!=t.size())
            return false;
        for(int i = 0;i<s.size();++i)
        {
            ++cul[s[i]-97];
            --cul[t[i]-97];
        }
        for(const auto& c:cul)
        {
            if(c!=0)
                return false;
        }
        return true;
    }
};
