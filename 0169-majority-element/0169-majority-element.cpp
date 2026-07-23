class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int i:nums) {
            mp[i]++;
        }
        int mx = nums[0];
        for(auto x : mp) {
            if(x.second > mp[mx]) {
                mx = x.first;
            }
        }
        return mx;
    }
};