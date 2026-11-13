class Solution {
public:
    int sum(int n) {
        int s = 0;
        while(n>0) {
            s += (n%10);
            n /= 10;
        }
        return s;
    }
    int differenceOfSum(vector<int>& nums) {
        int esum = 0, dsum = 0;
        for(int i=0;i<nums.size();i++) {
            esum += nums[i];
            dsum += sum(nums[i]);
        }
        return abs(esum - dsum);
    }
};