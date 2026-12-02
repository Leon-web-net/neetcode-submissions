class Solution {
public:
    bool isSubsequence(const string& s, const string& t) {

        std::size_t t_idx = 0, s_idx = 0;

        while(t_idx<t.length() && s_idx<s.length()){
            if(s[s_idx] == t[t_idx]) s_idx++;
            t_idx++;
        }

        return s_idx == static_cast<size_t>(s.size());

    }
};