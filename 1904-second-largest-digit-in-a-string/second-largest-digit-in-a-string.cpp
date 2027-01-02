class Solution {
public:
    int secondHighest(string s) {
        int l = -1;
        int sl = -1;

        for(int i = 0; i < s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int digit = s[i] - '0';

                if(digit > l){
                    sl = l;
                    l = digit;
                }
                else if(digit < l && digit > sl){
                    sl = digit;
                }
            }
        }
        return sl;
    }
};