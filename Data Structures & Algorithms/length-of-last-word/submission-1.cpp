class Solution {
public:
    int lengthOfLastWord(string s) {
        
        int ws = s.size()-1;
        while(ws>=0){
            if(s[ws] != ' ') break;
            --ws;
        }

        int output = 0;
        for(int i = ws; i>=0;--i){
            if(s[i]==' ')break;
            ++output;
        }

        return output;

    }
};