class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int res = -1;
        int n = nums.size();
        unordered_map<int, int> mp;
        for(auto &n : nums) {
            mp[n]++;
        }
        if(k==1) {
            for(auto &ch : mp) {
                int i = ch.first;
                int c = ch.second;
                if(c == 1) {
                    res = max(res, i);
                }
            }
        }
        else if(1<k && k<n) {
            if(mp[nums[0]] == 1) {
                res = max(res, nums[0]);
            }
            if(mp[nums[n-1]] == 1) {
                res = max(res, nums[n-1]);
            }
        }
        else {
            res = *max_element(nums.begin(), nums.end());
        }
        return res;
    }
};