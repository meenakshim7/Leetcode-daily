class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        int cnt = (n+1)/2;
        long long ans = 0;
        for(int i=0;i<n;i++) {
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int idx = n-1;
        while(cnt--){
            ans += nums[idx]*nums[idx];
            idx--;
        }
        while(idx>=0){
            ans -= nums[idx]*nums[idx];
            idx--;
        }
        return ans;
    }
};