class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mn = INT_MAX, mx = INT_MIN;
        int len = nums.size();
        for(int i=0;i<len;i++) {
            mx = max(nums[i], mx);
            mn = min(nums[i], mn);
        }
        int res = gcd(mn, mx);
        return res;
    }
};