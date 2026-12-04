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
        std::vector<std::string> strs;
        size_t i = 0;
        while(i<s.size())
        {
            size_t j = s.find('#', i);
            int len = std::stoi(s.substr(i,j-i));
            strs.push_back(s.substr(j+1,len));
            i = j+1+len;
        }
        return strs;
    }
};
