class Solution {
public:
    bool canAliceWin(int n) {
        int strt = 10;
        bool a = true;
        while(n >= strt) {
            n -= strt;
            strt--;
            a = !a;
        }
        return !a;
    }
};