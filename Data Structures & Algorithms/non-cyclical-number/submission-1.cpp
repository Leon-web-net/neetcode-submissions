class Solution {
public:
    bool isHappy(int n) {
        std::bitset<1000> seen;
        n = next(n);
        while(n != 1){
            if(seen[n]) return false;
            seen[n] = true;
            n = next(n);
        }

        return true;
    }

private:

    static int next(int n){
        int sum = 0;
        for(;n>0;n/=10){
            sum += (n%10)*(n%10);
        }

        return sum;
    }


};
