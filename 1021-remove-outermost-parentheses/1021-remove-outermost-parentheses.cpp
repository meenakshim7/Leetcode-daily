class Solution {
public:
    string removeOuterParentheses(string s) {
        string res = "";
        int cnt = 0;
        for(auto ch : s) {
            if(ch == '(') {
                if(cnt > 0) {
                    res += ch;
                }
                cnt++;
            }
            else {
                cnt--;
                if(cnt > 0) {
                    res += ch;
                }
            }
        }
        return res;
    }
};