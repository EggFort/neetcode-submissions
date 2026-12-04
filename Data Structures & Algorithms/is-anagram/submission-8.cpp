class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
            return false;
        std::array<int,26> cul{};
        for(size_t i = 0;i<s.size();++i)
        {
            ++cul[s[i]-'a'];
            --cul[t[i]-'a'];
        }
        for(int c:cul)
        {
            if(c!=0)
                return false;
        }
        return true;
    }
};
