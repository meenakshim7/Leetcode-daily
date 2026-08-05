class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int len = nums.size();
        if(len == 1) {
            return 0;
        }
        sort(nums.begin(), nums.end());
        int max = INT_MIN, curr;
        for(int i=0;i<len-1;i++) {
            curr = abs(nums[i+1] - nums[i]);
            if(curr > max) {
                max = curr;
            }
        }
        return max;
    }
};