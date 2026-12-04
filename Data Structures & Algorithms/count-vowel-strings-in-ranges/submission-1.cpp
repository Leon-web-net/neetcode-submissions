class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        
        // 
        constexpr std::string_view vowels = "aeiou";

        const auto find_num_vowels = [&vowels, &words](int start, int end){
            int total_v = 0;
            for(int i = start; i<=end;++i){
                const string word = words[i];
                if(vowels.find(word[0]) != std::string_view::npos && vowels.find(word[word.size()-1]) != std::string_view::npos){
                    total_v ++;
                } 
            }

            return total_v;
        };

        vector<int> res;
        for(const vector<int>& query: queries){
            res.push_back(find_num_vowels(query[0],query[1]));

        }

        return res;
    }
};