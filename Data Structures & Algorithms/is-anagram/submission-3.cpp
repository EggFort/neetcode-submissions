class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
            return false;
        const int size = s.size();
        std::unordered_map<char,int> cul;
        cul.reserve(size);
        for(int i = 0;i<size;++i)
        {
            ++cul[s[i]];
            --cul[t[i]];
        }
        for(const auto& [ch,count]:cul)
        {
            if(count!=0)
                return false;
        }
        return true;
    }
};

