class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        std::unordered_map<string_view,int> count;
        count.reserve(arr.size());
        for(const string& s:arr) ++count[s];

        for(const string& s:arr){
            if(count[s] == 1 && --k ==0) return s;
        }
 

        return "";
    }
};