class Solution {
public:
    bool isSubsequence(string s, string t) {

        // we want to check s against t 
        // two for loops but keep the index of t
        
        std::size_t t_idx = 0, s_idx = 0;

        while(t_idx<t.length() && s_idx<s.length()){
            std::cout<<s_idx<<"\n";
            if(s[s_idx] == t[t_idx]){
                s_idx++; t_idx++;
            }
            else{
                t_idx++;
            }

        }

        return s_idx == static_cast<size_t>(s.length());

    }
};