class Solution {
public:
    string customSortString(string order, string s) {
        int count[26] = {0};
        for(char c:s) ++count[c-'a'];

        string res;
        res.reserve(s.size());

        // append what is in order and in s first
        for(char c:order){
            res.append(count[c-'a'],c);
            count[c-'a'] = 0;
        }
        
        //append whats left
        for(char c = 'a'; c<='z'; ++c){
            res.append(count[c-'a'],c);
        }

        return res;
    }
};