class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int distinct_n = 0;
        std::unordered_map<string,int> arr_map;

        for(string s:arr){
            arr_map[s]++;
        }

        for(size_t i = 0; i<arr.size();++i){
            if(arr_map[arr[i]] == 1){
                distinct_n++;
                if(distinct_n == k){
                    return arr[i];
                }
            }
        }

        return "";
    }
};