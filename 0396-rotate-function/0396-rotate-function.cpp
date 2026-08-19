
class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n = nums.size();
        long fnval = 0, sum = 0;
        for(int i=0;i<n;i++) {
            fnval += (i*nums[i]);
            sum += nums[i];
        }
        long ans = fnval;
        for(int li=n-1;li>0;li--) {
            fnval = fnval-(nums[li]*(n-1))+sum-nums[li];
            ans = max(fnval, ans);
        }
        return (int)ans;
    }
};