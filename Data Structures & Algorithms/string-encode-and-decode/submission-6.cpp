class Solution {
public:

    string encode(vector<string>& strs) {
        std::string str;
        for(auto& s:strs)
        {
           str+=std::to_string(s.size());
           str+='#';
           str+=s;
        }
        return str;
    }

    vector<string> decode(string s) {
        int len = 0;
        int i = 0;
        std::vector<std::string> strs;
        while(i<s.size())
        {
            len = 0;
            while (s[i] != '#') {
                len = len * 10 + (s[i] - '0'); 
                ++i;
            }
            strs.push_back(s.substr(i+1,len));
            i = i+1+len;
        }
        return strs;

    }
};
