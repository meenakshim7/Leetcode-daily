class Solution {
public:
    string toLowerCase(string s) {
        string res = "";
        for(int i=0;i<s.length();i++) {
            char ch = s[i];
            if(isupper(ch)) {
                res += tolower(ch);
            }
            else {
                res += ch;
            }
        }
        return res;
    }
};