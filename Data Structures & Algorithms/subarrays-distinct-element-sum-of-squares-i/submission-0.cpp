class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int total = 0;
        for(size_t i = 0; i<nums.size(); ++i){
            bool seen[101] = {false};
            int distinct = 0;
            for(size_t j = i;j<nums.size();++j){
                if(!seen[nums[j]]){
                    seen[nums[j]] = true; 
                    ++distinct;
                }
                total += distinct*distinct;
            }
        }

        return total;
    }
};
