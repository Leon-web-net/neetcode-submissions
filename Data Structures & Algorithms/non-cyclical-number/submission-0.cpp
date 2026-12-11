class Solution {
public:
    bool isHappy(int n) {
        int slow = n, fast = next(n);

        while(fast!=1 && slow!=fast){
            slow = next(slow);
            fast = next(next(fast));
        }

        return fast == 1;

    }

private:

    static int next(int n){
        int s = 0;
        for(;n>0;n/=10) s+= (n%10)*(n%10);
        return s;
    }
};
