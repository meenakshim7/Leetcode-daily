class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        vector<int> freq(mx+1,0);
        int ans;
        for(int i=0;i<nums.size();i++) {
            freq[nums[i]]++;
        }
        for(int i=0;i<=mx;i++) {
            if(freq[i]>1) {
                ans = i;
            }
        }
        return ans;

    }
};