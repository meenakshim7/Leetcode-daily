class Solution {
public:
    int reverseDegree(string s) {
        int ans = 0;
        for(int i=0;i<s.size();i++) {
            int temp = (i+1)*(26-(s[i]-'a'));
            ans += temp;
        }
        return ans;
    }
};