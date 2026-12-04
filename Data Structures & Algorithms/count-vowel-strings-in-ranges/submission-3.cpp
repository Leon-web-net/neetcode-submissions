class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {

        constexpr std::string_view vowels = "aeiou";
        auto isVowel = [&](char c){ return vowels.find(c) != std::string_view::npos; };

        vector<int> prefix(words.size()+1, 0);
        for(size_t i = 0; i<words.size(); ++i){
            const string& w = words[i];
            prefix[i+1] = prefix[i] + (isVowel(w.front()) && isVowel(w.back()));
        }

        vector<int> res;
        res.reserve(queries.size());
        for (const auto& q:queries){
            res.push_back(prefix[q[1]+ 1] - prefix[q[0]]);
        }

        return res;
    }
};