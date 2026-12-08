class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int n = arr.size();
        stack<int> dc_st;
        const long long MOD = 1e9 + 7;

        vector<int> left(n), right(n);

        for(int i = 0; i<n; ++i){

            while(!dc_st.empty() && arr[dc_st.top()]>=arr[i]){
                dc_st.pop();
            }

            left[i] = dc_st.empty() ? i+1:i-dc_st.top();
            dc_st.push(i);
        }

        dc_st = stack<int>();
        for(int i = n-1; i>=0;--i){
            
            while(!dc_st.empty() && arr[dc_st.top()]>arr[i]){
                dc_st.pop();
            }

            right[i] = dc_st.empty() ? n-i: dc_st.top()-i;
            dc_st.push(i);
        }

        long long sum = 0;
        for(int i = 0; i<n;++i){
            sum = (sum +(long long)arr[i]*left[i]%MOD*right[i])%MOD;
        }

        return sum;
    }
};
