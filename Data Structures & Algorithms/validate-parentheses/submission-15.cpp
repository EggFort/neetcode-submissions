class Solution {
public:
    bool isValid(string s) {
        static const size_t length = 1000;
        stack<char> st;
        char c;
        if(s.size()%2!=0)
            return false;
        for(int i = 0;i<s.size();++i)
        {
            if(s[i]!=')'&&s[i]!=']'&&s[i]!='}')
                st.push(s[i]);
            else if(!st.empty())
            {
                c = st.top();
                if(s[i]==')'&&c!='(')
                    return false;
                else if(s[i]==']'&&c!='[')
                    return false;
                else if(s[i]=='}'&&c!='{')
                    return false;
                else
                    st.pop();
            }
            else if(st.empty())
                return false;
        }
        if(!st.empty())
                return false;
        return true;
    }
};
