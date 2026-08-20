class Solution {
public:
    int maxPower(string s) {
        int n = s.length();
        int count = 1, max=1;
        for(int i=0;i<n-1;i++) {
            if(s[i] == s[i+1]) {
                count++;
            }
            if(s[i] != s[i+1]) {
                count = 1;
            }
            if(max < count) {
                max = count;
            }
        }
        return max;
    }
};