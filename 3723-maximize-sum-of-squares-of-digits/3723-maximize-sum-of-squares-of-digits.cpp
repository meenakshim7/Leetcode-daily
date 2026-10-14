class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if(sum > 9*num) {
            return "";
        }
        int nine = sum/9, rest = sum%9;
        return (string(nine, '9') + char('0' + rest) + string(num, '0')).substr(0, num);
    }
};