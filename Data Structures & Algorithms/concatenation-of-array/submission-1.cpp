class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> res;
        res.reserve(2*nums.size());
        res.insert(res.end(), nums.begin(), nums.end());
        res.insert(res.end(), nums.begin(), nums.end());
        
        return res;
    }
};