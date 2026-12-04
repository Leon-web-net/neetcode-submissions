class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        
        int biggest_n = -1;

        for(int i = static_cast<int>(arr.size()-1); i>=0; --i){ 
            const int n = arr[i];
            arr[i] = biggest_n;
            biggest_n = max(n,biggest_n);
        }

        return arr;
    }
};