class Solution {
public:
    int appendCharacters(string s, string t) {
        
        size_t i = 0;
        for(size_t j = 0; i<t.size() && j<s.size();  ++j){
            if(s[j]==t[i]) ++i;
        }

        return static_cast<int>(t.size() - i);
    }
};