class Solution {
public:
    int countSeniors(vector<string>& details) {
        constexpr int age_idx = 11;
        constexpr int age_threshold = 60;
        int res = 0;
        for(string& s:details){
            int age = (s[age_idx]-'0')*10+(s[age_idx+1]-'0');
            if(age>age_threshold) res++;
        }

        return res;

    }
};