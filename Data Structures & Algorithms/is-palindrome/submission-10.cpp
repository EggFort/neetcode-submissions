class Solution {
public:
    bool isPalindrome(string s) {
       const int size = s.size();
       int l = 0;
       int r = size -1;
       while(l<r)
       {
        while (l < r && !std::isalnum(static_cast<unsigned char>(s[l]))) ++l;
        while (l < r && !std::isalnum(static_cast<unsigned char>(s[r]))) --r;
        if(std::tolower(static_cast<unsigned char>(s[l]))!=std::tolower(static_cast<unsigned char>(s[r])))
                    return false;
        ++l;
        --r;
       }
        return true;
    }   
};
