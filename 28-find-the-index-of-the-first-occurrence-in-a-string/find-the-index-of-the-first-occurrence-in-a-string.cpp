
class Solution {
public:
    vector<int> calclps(string pattern){
        int m = pattern.size();
        vector<int>lps(m,0);

        int len=0;
        int i=1;
        while(i<m){
            if(pattern[i] == pattern[len]){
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
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();

        if(m==0) return 0;
        vector<int> lps = calclps(needle);

        int i=0, j=0;
        while(i<n){
            if(haystack[i] == needle[j]){
                i++;
                j++;

                if(j == m){
                    return i-j;
                }
            }
            else if(j>0){
                j = lps[j-1];
            }
            else{
                i++;
            }
        }
        return -1;
    }
};
