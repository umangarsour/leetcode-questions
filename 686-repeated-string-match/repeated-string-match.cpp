class Solution {
public:
    vector<int> calcLPS(string &s){
        int n = s.size();
        vector<int> lps(n, 0);
        int i=1, len=0;
        while(i < n){
            if(s[i] == s[len]){
                len++;
                lps[i] = len;
                i++;
            }
            else if(len > 0){
                len = lps[len-1];
            }
            else{
                lps[i] = 0;
                i++;
            }
        }
        return lps;
    }

    bool KMP(string &text, string &pattern, vector<int> &lps){
        int i=0, j=0;
        while(i < text.size()){
            if(text[i] == pattern[j]){
                i++;
                j++;

                if(j == pattern.size()){
                    return true;
                }
            }
            else if(j>0){
                j = lps[j-1];
            }
            else{
                i++;
            }
        }
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        string repeated = "";
        int count = 0;
        while(repeated.size() < b.size()){
            repeated += a;
            count++;
        }
        vector<int> lps = calcLPS(b);

        if(KMP(repeated, b, lps))return count;

        repeated += a;
        if(KMP(repeated, b, lps))return count+1;

        return -1;
    }
};