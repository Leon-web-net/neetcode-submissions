class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        
        int res = 0;
        int cur_sum = 0;

        for(size_t i = 0; i<nums.size(); ++i){

            if(nums[i] == 1){
                cur_sum++;
            }else{
                res = max(res,cur_sum);
                cur_sum = 0;
            }
        }

        return max(res,cur_sum);
    }
};