class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size(), cnt = 0, mx = *max_element(nums.begin(), nums.end());
        int mn = *min_element(nums.begin(), nums.end());
        for(int x : nums) {
            cnt += x-mn;
        }
        return cnt;

    }
};