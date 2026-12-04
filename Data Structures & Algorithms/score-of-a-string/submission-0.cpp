class Solution {
public:
    int scoreOfString(string s) {
        
        int score = 0;
        for(size_t i = 0; i<s.size()-1;++i){
            const int points = static_cast<int>(s[i]) - static_cast<int>(s[i+1]);
            
            score += points>0 ? points: - points;
            
        }

        return score;

    }
};